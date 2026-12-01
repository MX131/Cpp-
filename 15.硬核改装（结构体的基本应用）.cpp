/*🛠️ 题目三：硬核改装（结构体嵌套 + 指针预警）

要求：

1. 定义两个小结构体：
· Engine（引擎）：包含马力（int horsepower，比如 500）。
· Wheel（轮胎）：包含胎压（double pressure，比如 2.5）。
2. 在 RaceCar 结构体里，嵌套进去这两个新类型：Engine engine; 和 Wheel wheels[4];（注意，这里用到了你第三章学的数组）。
3. 在 main 里造一辆车 myTruck。
4. 尝试给这辆车的引擎马力和四个轮子的胎压赋值。
(提示：访问嵌套成员，需要用两次点 .，比如 myTruck.engine.horsepower = 500;)
5. 打印出这辆车的引擎马力，以及左前轮（数组的第0个）的胎压。

(这题是“俄罗斯套娃”，一旦你能把嵌套玩明白，结构体你就算是彻底无敌了。) */
#include <iostream>
struct Engine
{
	int horsepower;
};
struct Wheel
{
	double pressure;
};
struct RaceCar
{
	std::string brand;
	int topSpeed;
	double weight;
	
	Engine engine;
	Wheel wheels[4];
};
int main()
{
	struct RaceCar myTruck                   //可读性，算了...
	{"领克07 GT CRC拉力赛车",260,2500.0,{523}, //告诉编译器523是单独的结构赋值.
	{{1.7},{1.7},{2.5},{2.5}}
	};
	
	std::cout << myTruck.brand << std::endl;
	std::cout << myTruck.topSpeed << std::endl;
	std::cout << myTruck.weight << std::endl;
	std::cout << myTruck.engine.horsepower << std::endl;
	for(int i = 0; i < 4; i++)
	{
	std::cout << myTruck.wheels[i].pressure << std::endl;
	}
	return 0;
}
