/*练习
找最大最小
编写3个函数
函数1，接受2个int传入，返回最小值
函数2，接受2个int传入，返回最大值
函数了，接受2个int传入，返回一个结构体，结构体有2个成员。成员1最小值，成员2最大值
函数3内要嵌套调用函数1和函数2来确定最大最小值 */
#include <iostream>
struct MixMax
{
	int Max;
	int mix;
};
int mix(int a,int b) // 最小
{
	if(a < b) {return a;}
	else {return b;}
}
int Max(int a,int b) // 最大
{
	if(a > b) {return a;}
	else {return b;}
}
MixMax Min_Max(int a,int b)
{
	MixMax zui_DaX;
	zui_DaX.mix = mix(a,b);
	zui_DaX.Max = Max(a,b);
	return zui_DaX;
}
int main()
{
	std::cout << mix(2,5) << std::endl;
	std::cout << Max(3,4) << std::endl;
	return 0;
}
