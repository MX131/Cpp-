/*🏧 今日代码题目：《黑马 ATM 综合案例》

知识点覆盖：函数嵌套调用、值传递、地址传递、while 循环、switch 分支。

题目要求

写一个模拟 ATM 控制台程序，实现以下流程：

1. 启动输入姓名：程序启动后提示 请输入您的姓名：，用户输入姓名（字符串）。
2. 初始化余额：在 main 中定义 int balance = 1000;
3. 主菜单循环：不断显示以下菜单，直到用户选择 4 退出：
```
-----------欢迎使用黑马ATM-----------
1. 查询余额
2. 存款
3. 取款
4. 退出
------------------------------------
请选择操作（1-4）：
```
4. 功能函数：
· void query_balance(string name, int* balance)：打印当前余额。
· void deposit(string name, int* balance)：提示输入存款金额，加回原余额后提示成功。
· void withdraw(string name, int* balance)：提示输入取款金额；若金额大于余额则提示失败，否则扣减并提示成功。
· void show_menu()：单独负责打印菜单。
5. 调用要求：
· main 中通过 show_menu() 显示菜单。
· 存款、取款、查询都必须用 地址传递（&balance）修改或读取 main 里的原余额。
· 函数之间形成嵌套调用关系。
6. 退出：选择 4 时打印 感谢使用，再见！ 并结束程序；输入非 1-4 则提示 输入有误，请重新选择！。

输入输出样例

```
请输入您的姓名：MX131
-----------欢迎使用黑马ATM-----------
1. 查询余额
2. 存款
3. 取款
4. 退出
------------------------------------
请选择操作（1-4）：1
MX131的当前余额为：1000 元
请选择操作（1-4）：2
请输入存款金额：500
MX131存款成功，当前余额为：1500 元
请选择操作（1-4）：3
请输入取款金额：2000
余额不足，取款失败！
请选择操作（1-4）：4
感谢使用，再见！
```

提交要求

· 新建一个 .cpp 文件，独立完成，不要翻旧代码复制。
· 函数名可以按你的习惯起，但必须包含上述功能。
· 写完后自己跑一遍样例，确认地址传递确实改到了 main 里的 balance。 */
#include <iostream>
#include <string>
void show_menu()
{
	std::cout << R"(-----------欢迎使用黑马ATM-----------
1. 查询余额
2. 存款
3. 取款
4. 退出
------------------------------------)" << std::endl;
}
void query_balance(std::string name, int* balance)
{
	std::cout << name << "当前的余额为:" << *balance << std::endl;
}
void deposit(std::string name, int* balance)
{
	int mony;
	std::cout << "请输入存款金额:";
	std::cin >> mony;
	*balance += mony;
	std::cout << name << "存款成功,当前余额为" << *balance << std::endl;
}
void withdraw(std::string name, int* balance)
{
	int mony;
	std::cout << "请输入取款金额:";
	std::cin >> mony;
	if(mony > *balance)
	{
		std::cout << "余额不足，取款失败！" << std::endl;
	}
	else
	{
		*balance -= mony;
		std::cout << name << "取款成功!当前剩余:" << *balance << std::endl;
	}
}
int main()
{
	int balance = 1000;
	std::string name;
	int operation;
	std::cout << "请输入姓名:";
	std::cin >> name;
	while(1)
	{
	show_menu();
	std::cout << "请输入操作数(1-4):";
	std::cin >> operation;
	switch (operation) {
	case 1:
		query_balance(name,&balance);
		break;
	case 2:
		deposit(name,&balance);
		break;
	case 3:
		withdraw(name,&balance);
		break;
	case 4:
		std::cout << "感谢使用，下次光临!" << std::endl;
		return 0;
		break;
	default:
		std::cout << "输入错误，请重新输入!" <<std::endl;
		break;
	}
	}
}
