/*🏎️ 题目一：静态车库管理（练 结构体指针数组）

要求：

1. 定义结构体 RaceCar，包含：品牌 brand（string）、极速 speed（int）。
2. 在 main 里，创建 3 个实体对象：car1("丰田", 180)、car2("保时捷", 320)、car3("法拉利", 340)。
3. 创建一个大小为 3 的结构体指针数组：RaceCar* garage[3]。
4. 把 car1、car2、car3 的地址分别存进这个数组。
5. 用 for 循环，通过 garage[i]（用 ->）把 3 辆车的品牌和速度打印出来。 */
#include <iostream>
struct RaceCar
{
	std::string brand;
	int speed;
};
int main()
{
	struct RaceCar car1{"丰田",180};
	struct RaceCar car2{"保时捷",320};
	struct RaceCar car3{"法拉利",340};
	struct RaceCar * garage[3]{&car1,&car2,&car3};
	for(int i = 0; i < 3; i++)
	{
		std::cout << garage[i]->brand << std::endl;
		std::cout << garage[i]->speed << std::endl;
		std::cout << "\n";
	}
	return 0;
}
