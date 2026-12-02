/*🚗 题目二：动态车队管理（结合数组与默认值）

要求：

1. 沿用第一题的 RaceCar 结构体。
2. 创建一个能装 3 辆车 的结构体数组 garage。
3. 利用“指定初始化”或点 . 赋值：
· 第1辆：品牌 "WRC战车"，极速改成 220。
· 第2辆：品牌 "达喀尔海拉克斯"，重量改成 2500.0。
· 第3辆：完全空白（不赋值），测试默认值。
4. 使用 for 循环遍历打印这 3 辆车的信息。 */
#include <iostream>
struct RaceCar
{
	std::string brand = "未知战车"; // 品牌
	int topSpeed = 150; // 极速
	double weight = 1000.0; // 重量
};
struct RaceCar garage[3]
{
	{"WRC战车",220},
	{"达喀尔海拉克斯",.weight = 2500.0},
	{}
};
int main()
{
	for(int i = 0;i < 3;i++)
	{
		std::cout << garage[i].brand << std::endl;
		std::cout << garage[i].topSpeed << std::endl;
		std::cout << garage[i].weight << std::endl;
		std::cout << std::endl;
	}
	return 0;
}
