/*💥 题目三：底层指针大乱斗（练 数组名退化 与 指针运算）

要求：

1. 沿用 RaceCar 结构体。
2. 创建一个实体数组：RaceCar arr[2] = {{"领克", 260}, {"现代", 280}};
3. 创建一个指针：RaceCar* p = arr;（这里体会一下数组名退化）。
4. 不要用 arr[0] 和 arr[1]！ 只能用指针 p，打印出第二辆车（现代）的信息。
· 提示：p+1 就指向了第二个实体。你可以用 (p+1)->brand，也可以用 (*(p+1)).brand。 */
#include <iostream>
struct RaceCar
{
	std::string brand;
	int speed;
};
int main()
{
	RaceCar arr[2] = 
	{
	{"领克",260},
	{"现代",280}
	};
	RaceCar * p = arr;
	std::cout << (p+1)->brand << (p+1)->speed << std::endl;
	return 0;
}
