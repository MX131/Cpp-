/*🏁 题目一：车库档案（基础热身）

要求：

1. 定义一个结构体 RaceCar，包含三个成员：品牌（string brand）、极速（int topSpeed）、重量（double weight）。
2. 在 main 函数中，创建一个 RaceCar 类型的变量 myCar。
3. 给 myCar 赋值（品牌：丰田海拉克斯，极速：180，重量：1800.5）。
4. 使用 cout 将这三个信息打印出来。

(这题纯练手，体验一下“图纸 -> 实体 -> 点 . 赋值”的全过程) */
#include <iostream>
struct RaceCar
{
	std::string brand;
	int topSpeed;
	double weight;
};
int main()
{
	struct RaceCar myCar{"丰田海拉克斯",180,1800.5};
	std::cout << myCar.brand << std::endl;
	std::cout << myCar.topSpeed << std::endl;
	std::cout << myCar.weight << std::endl;
	
	return 0;
}
