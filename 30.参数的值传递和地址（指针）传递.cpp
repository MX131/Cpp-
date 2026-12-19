/*🏁 题目：真假交换

要求：

1. 写一个函数 void fake_swap(int a, int b)：在函数内把 a 和 b 交换，无返回值。
2. 写一个函数 void real_swap(int* a, int* b)：在函数内通过指针把 *a 和 *b 交换，无返回值。
3. 在 main 里定义 int x = 10; int y = 20;
· 先调用 fake_swap(x, y)，打印 x 和 y。
· 再调用 real_swap(&x, &y)，打印 x 和 y。

预期输出：

```text
fake后: x=10, y=20
real后: x=20, y=10
``` */
#include <iostream>
void fake_swap(int a,int b)
{
	int turn = a; //turn 有了a的值
	a = b;
	b = turn;
}
void real_swap(int * a,int * b)
{
	int turn = * a;
	* a = * b;
	* b = turn;
}
int main() 
{
	int x = 10;
	int y = 20;
	fake_swap(x,y);
	std::cout << x << " " << y << std::endl;
	real_swap(&x,&y);
	std::cout << x << " " << y <<std::endl;
	return 0;
}
