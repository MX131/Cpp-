/*🚗 题目二：车队大乱斗（结构体数组 + 循环）

要求：

1. 沿用上面的 RaceCar 结构体。
2. 在 main 函数中，创建一个能装 3 辆车 的 RaceCar 数组（比如叫 garage）。
3. 利用你今天早上预判到的“聚合初始化”（或者自己用 . 逐个赋值），直接把这三辆车的数据填满：
· 车1：WRC拉力赛车， 200， 1200.0
· 车2：达喀尔拉力赛车， 170， 1600.0
· 车3：F1方程式， 320， 800.0
4. 使用 for 循环遍历这个数组，把 3 辆车的信息全部打印在屏幕上。

(这题就是你自己悟出来的“结构体数组”，极其重要！) */
#include <iostream>
struct RaceCar
{
	std::string brand;
	int topSpeed;
	double weight;
};
int main()
{
	struct RaceCar garage[3]
	{
	{"WRC拉力赛车 ",200,1200.0},
	{"达喀尔拉力赛车 ",170,1600},
	{"F1方程式赛车 ",320,800.0}
	};
	for(int i = 0; i < 3; i++)
	{
		std::cout << garage[i].brand << garage[i].topSpeed << " " << garage[i].weight << std::endl;
	}
	return 0;
}
