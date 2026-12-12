/*练习
循环表白函数
编写一个函数，接收int数字传入，表示次数。
在函数内使用for循环，循环体执行次数基于传入参数决定。
循环体每一次执行，都输出:小美，我喜欢你!!! */
#include <iostream>
void love(int a)
{
	for(int i = 0; i < a; i++)
	{
		std::cout << "C++ Primen Plus,我丢你老 牟!!!" << std::endl;
	}
}
int main()
{
	int a1;
	std::cin >> a1;
	love(a1);
	return 0;
}
