/*🕵️ 题目一：本地特工（静态指针与 ->）

要求：

1. 定义一个结构体 Spy，包含：代号 codeName（string）、等级 level（int）。
2. 在 main 中，创建一个实体对象 agent1，初始化为 {"幽灵", 5}。
3. 创建一个结构体指针 p1，让它指向 agent1 的地址（用 &）。
4. 只通过指针 p1 和箭头 ->，把代号改成 "MX131"，等级改成 10。
5. 用 agent1.codeName 打印出来，看看指针是不是成功修改了原对象。
6. (注意：这道题是静态内存，千万不要画蛇添足去 delete p1;) */
#include <iostream>
struct spy
{
	std::string codeNeme;
	int lecel;
};
int main()
{
	struct spy agent1{"幽灵",5};
	struct spy *p1 = &agent1;
	p1->codeNeme = "MX131";
	p1->lecel = 10;
	std::cout << agent1.codeNeme << std::endl;
	std::cout << agent1.lecel << std::endl;
	return 0;
}
