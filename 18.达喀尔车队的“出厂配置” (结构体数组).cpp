/*🏁 题目一：达喀尔车队的“出厂配置”（练聚合初始化）

要求：

1. 定义结构体 DakarCar，包含：车手名 driver（string）、赛车组别 category（string）、马力 horsepower（int）。
2. 在 main 中，使用你最喜欢、最简洁的“聚合初始化写法”，创建一个大小为 3 的结构体数组 team。
3. 填入三辆车的数据（自己编，比如：阿提亚、汽车组、300）。
4. 用一个 for 循环，把这 3 辆车的信息打印出来。 */
#include <iostream>
struct DakarCar
{
	std::string driver;
	std::string category;
	int horsepower;
};
int main()
{
	struct DakarCar team[3]
	{
		{"频谱仪","CRC汽车拉力锦标赛",350},
		{"许文泽","CRC",350},
		{"州关鱼","汽车组",300}
	};
	for(int i = 0; i < 3; i++)
	{
		std::cout << team[i].driver << std::endl;
		std::cout << team[i].category << std::endl;
		std::cout << team[i].horsepower << std::endl;
		std::cout << "\n";
	}
	return 0;
}
