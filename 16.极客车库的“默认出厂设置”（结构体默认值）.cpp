/*🏁 题目一：极客车库的“默认出厂设置”（基础热身）

要求：

1. 定义一个结构体 RaceCar，包含：
· 品牌 brand（默认值："未知战车"）
· 极速 topSpeed（默认值：150）
· 重量 weight（默认值：1000.0）
2. 在 main 函数中，创建两辆车：
· 车1（carA）：完全不做任何修改。
· 车2（carB）：使用指定初始化（或者点 . 赋值），把品牌改成 "保时捷911"，其他不改。
3. 分别打印出这两辆车的信息。看看 carA 是不是完美继承了出厂默认值。 */
#include <iostream>
struct RaceCar
{
	std::string brand = "未知战车"; // 品牌
	int topSpeed = 150; // 极速
	double weight = 1000.0; // 重量
};
int main()
{
	struct RaceCar carA;
	struct RaceCar carB{"保时捷919"};
	std::cout << carA.brand << std::endl;
	std::cout << carA.topSpeed << std::endl;
	std::cout << carA.weight << std::endl;
	std::cout << std::endl;
	std::cout << carB.brand << std::endl;
	std::cout << carB.topSpeed << std::endl;
	std::cout << carB.weight << std::endl;
	return 0;
}
