/*练习
数组排序函数
声明并实现一个函数，完成传入int类型数组对其进行升序排序，要求:
传入参数中必须包含数组的长度
无返回值 */
#include <iostream>
void a1(int n[],int lon)
{
	for(int i = 0; i < lon - 1; i++)
	{
		for(int j = 0; j < lon - i - 1; j++)
		{
			if(n[j] > n[j + 1])
			{
				int pay = n[j];
				n[j] = n[j + 1];
				n[j + 1] = pay;
			}
		}
	} 
}
int main()
{
	int arr[]{11,22,56,4,3,1,2,45};
	a1(arr,sizeof(arr)/sizeof(arr[0]));
	for(int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++)
	{
		std::cout << arr[i] << " ";
	}
	return 0;
}
