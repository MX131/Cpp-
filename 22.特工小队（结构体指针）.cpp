/*🚁 题目三：特工小队（new 数组与 delete[]）

要求：

1. 依然用 Spy。
2. 在 main 中，使用 new Spy[2] 申请一个能装 2 个特工的动态数组，指针叫 team。
3. 分别给两个特工赋值（可以用 team[0]，也可以用 (team + 0)->，选你顺手的）：
· 0 号：{"老王", 1}
· 1 号：{"盛茗", 2}
4. 用 for 循环把它们打印出来。
5. 生死配对（重点）：使用 delete[] 释放这个数组，并置空 team = nullptr;。 */
#include <iostream>
struct spy
{
	std::string codeNeme;
	int lecel;
};
int main()
{
	spy * team = new spy[2];
	team[0] = {"老王",1};
	team[1] = {"盛名",2};
	for(int i = 0; i < 2; i++)
	{
		std::cout << team[i].codeNeme << team[i].lecel << std::endl;
	}
	delete[] team;
	team = nullptr;
	return 0;
}
