#include <iostream>
int main()
{
	int * pArr = new int[10]{3,5,1,11,99,66,22,2,8,6};
	int men; // 存最大值
	int Newmen; // 存最大值下标索引
	for(int i = 0; i < 9; i++)
	{
		for(int n = i; n < 10; n++)
		{
			if(n == i)
			{
				men = pArr[n];
				Newmen = n;
			}
			if(pArr[n] > men)
			{
				men = pArr[n];
				Newmen = n;
			}
		}
		int NewpArr;
		NewpArr = pArr[i];
		pArr[i] = pArr[Newmen];
		pArr[Newmen] = NewpArr;
	}
	for(int k = 0; k < 10; k++)
	{
		std::cout << pArr[k] << std::endl;
	}
}
