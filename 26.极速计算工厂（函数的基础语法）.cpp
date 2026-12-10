/*🏁 题目一：极速计算工厂（基础 return 与参数）

要求：

1. 定义一个函数 double calculate_time(double distance, int speed)。
2. 功能：计算跑完 distance（公里）需要的时间，公式是 距离 / 速度（注意返回类型是 double）。
3. 在 main 函数中，调用两次这个函数：
· 第一次：传入距离 500，速度 200（比如跑勒芒）。
· 第二次：传入距离 1.1，速度 12（跑你的1.1公里体测）。
4. 接收 return 的结果，并在 main 里打印出来。 */
#include <iostream>
double calculate_time(double distance, int speed)
{
	double distance_time = distance/speed;
	return distance_time;
}
int main()
{
	double KM_time = calculate_time(500,200);
	double KM_time2 = calculate_time(1.1,12);
	std::cout << KM_time << std::endl;
	std::cout << KM_time2 << std::endl;
	return 0;
}
