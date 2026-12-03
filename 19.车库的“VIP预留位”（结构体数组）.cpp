/*🚗 题目二：车库的“VIP预留位”（练声明与赋值分离）

要求：

1. 定义结构体 SuperCar，包含：品牌 brand（string）、极速 topSpeed（int）。
2. 在 main 中，先声明一个大小为 3 的结构体数组 garage（先别给值）。
3. 使用主播教的那种“逐个赋值”法，单独给 garage[1] 和 garage[2] 赋值（比如保时捷、法拉利）。
4. garage[0] 故意不赋值。
5. 用一个 for 循环打印所有车的信息。重点观察：看看 garage[0] 到底会打印出什么乱七八糟的默认值（或者空值）。 */
#include <iostream>
struct SuperCar
{
	std::string brand;
	int topSpeed;
};
int main()
{
	struct SuperCar garage[3];
		garage[1] = {"保时捷919 Hybrid evo",369};
		garage[2] = {"法拉利499P Hypercar",330};
	for(int i = 0; i < 3; i++)
	{
		std::cout << garage[i].brand << std::endl;
		std::cout << garage[i].topSpeed << std::endl;
		std::cout << std::endl;
	}
	return 0;
}
