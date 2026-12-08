/*🚀 题目二：动态车队（练 new 申请结构体数组）

要求：

1. 沿用 RaceCar 结构体。
2. 在 main 里，使用 new 动态申请一个大小为 3 的 RaceCar 数组，用指针 RaceCar* team 接收。
3. 使用 team[0]、team[1]、team[2] 分别赋值（或者你自己用 cin 输入）三辆车的数据。
4. 用 for 循环打印出来。（提示：这里的 team[i] 是实体，用 .）。
5. 释放内存：delete[] team; 并且把 team = nullptr; */
#include <iostream>
struct RaceCar
{
	std::string brand;
	int speed;
};
int main()
{
	struct RaceCar * team = new RaceCar[3];
	team[0] = {"黄博基尼",340};
	team[1] = {"法拉顺利",350};
	team[2] = {"野鸡（野马）",320};
	for(int i = 0; i < 3; i++)
	{
		std::cout << team[i].brand << std::endl;
		std::cout << team[i].speed << std::endl;
		std::cout << std::endl;
	}
	delete[] team;
	team = nullptr;
	return 0;
}
