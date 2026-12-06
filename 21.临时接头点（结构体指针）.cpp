/* 题目二：临时接头点（new 与 delete 单个对象）

要求：

1. 沿用上面的 Spy 结构体。
2. 在 main 中，使用 new 动态申请一个 Spy 对象，把地址交给指针 p2。
3. 使用指针 p2 给它赋值：代号 "黑猫"，等级 8。
4. 打印出 p2->codeName 和 p2->level。
5. 生死配对：用 delete 释放这个内存。
6. 防身之术：释放完后，立刻把 p2 设为 nullptr。 */
#include <iostream>
struct spy
{
	std::string codeNeme;
	int lecel;
};
int main()
{
	spy *p2 = new spy;
	*p2 = {"黑猫",8};
	std::cout << p2->codeNeme << std::endl;
	std::cout << p2->lecel << std::endl;
	delete p2;
	p2 = nullptr;
	return 0;
}
