//#include <stdio.h>
//int main()
//{
//	int arr[5];
//	int i = 0;
//	printf("숫자 5개를 입력하세요.\n");
//
//	for (i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	printf("\n\n");
//	for (int k = 0; k < 5; k++)
//	{
//		printf("%d ", arr[k]);
//	}
//
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int num;
//	int same = 1;
//	int arr[10];
//	printf("숫자를 10개 입력하세요.\n");
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	printf("\n");
//	printf("다시 새롭게 숫자를 하나 입력하세요.(위에 입력한 숫자와 같을 시 종료됩니다.)\n");
//	for (; same;)
//	{
//		scanf("%d", &num);
//		for (int i = 0; i < 10; i++)
//		{
//			if (arr[i] == num)
//			{
//				same = 0;
//				break;
//			}
//		}
//		//if (same == 0)
//		//{
//		//	break;
//		//}
//	}
//
//	printf("exist\n");
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int one, two;
//	int max = 0;
//	cin >> one >> two;
//
//	if (one > two)
//		max = one;
//	else
//		max = two;
//	cout << "max = " << max << endl;
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int one = 1, two = 3, three = 2;
//	int max = 0;
//
//	if (one > two) {
//		if (one > three) max = one;
//		else max = three;
//	}
//	else {
//		if (two > three) max = two;
//		else max = three;
//	}
//	cout << "max = " << max << endl;
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int one = 7, two = 8, three = 9;
//	int max = 0;
//
//	if (one > two) {
//		if (one > three) max = one;
//		else max = three;
//	}
//	else {
//		if (two > three) max = two;
//		else max = three;
//	}
//	cout << "max = " << max << endl;
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int a[3] = { 1,2,3 };
//	int max = a[0];
//	for (int i = 1; i < 3; i++) {
//		if (max < a[i])
//			max = a[i];
//	}
//	cout << "max = " << max << endl;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//	int arr[5] = { 1,3,6,4,2 };
//	int min = arr[0], max = arr[0];
//	int total = arr[0]; 
//
//	for (int i = 1; i < 5; i++)
//	{
//		if (min > arr[i])
//			min = arr[i];
//		if (max < arr[i])
//			max = arr[i];
//		total += arr[i];
//	}
//	cout << "min = " << min << endl;
//	cout << "max = " << max << endl;
//	cout << "total = " << total << endl;
//
//	cout << "average = " << total/5.0 << endl;
//
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int k = 1;
//	int a[10] = { 1,1,4,5,6,2,3,3,4,1 };
//	int dice[7] = {0};
//	for (int i =0; i < 10; i++)
//	{
//		//if (a[i] == 1)
//		//	dice[i]++;
//		//
//		//if (a[i] == k)
//		//{
//		//	dice[k]++;
//		//}
//
//		dice[a[i]]++;
//		
//	}
//	for (int i =1; i <=6; i++)
//	{
//		cout << "주사위 " << i << " 나온 횟수 : " << dice[i] << endl;
//	}
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int a[4] = { 4,3,1,2 };
//	int temp;
//	temp = a[0];
//	a[0] = a[2];
//	a[2] = temp;
//
//	temp = a[1];
//	a[1] = a[3];
//	a[3] = temp;
//
//	temp = a[2];
//	a[2] = a[3];
//	a[3] = temp;
//
//	for (int k = 0; k < 4; k++)
//		cout << "a["<< k <<"] = " << a[k] << ", ";
//	cout << endl;
//
//}

#include <iostream>
using namespace std;

int main()
{
	int a[4];
	int temp;
	printf("원하는 숫자 4개를 입력하세요.\n");
	for (int i = 0; i < 4; i++)
		cin >> a[i];

	for (int i = 0; i < 4; i++)
	{

		for()
		if (a[0] > a[1]){
			temp = a[0];
			a[0] = a[1];
			a[1] = temp;
		}
		if (a[1] > a[2]){
			temp = a[1];
			a[1] = a[2];
			a[2] = temp;
		}
		if (a[2] > a[3]){
			temp = a[2];
			a[2] = a[3];
			a[3] = temp;
		}
	}
	for (int k = 0; k < 4; k++)
		cout << "a["<< k <<"] = " << a[k] << ", ";
	cout << endl;
}