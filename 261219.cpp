//#include <iostream>
//
//void main()
//{
//	int number, count;
//	std::cin >> number >> count;
//	std::cout << "new : " << number << " " << count << std::endl;
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int number, count;
//	cin >> number >> count;
//
//	cout << "new : " << number << " " << count << endl;
//}

//#include <iostream>
//#include <bitset>
//using namespace std;
//void main()
//{
//	char a = 77;
//	char b = 8;
//	cout << bitset<8>(a)<< "->" << (int)a << endl;
//	cout << bitset<8>(b)<< "->" << (int)b << endl;
//
//	cout <<"AND : " << bitset<8>(a & b) << endl;
//	cout <<"OR : " << bitset<8>(a | b) << endl;
//	cout <<"XOR : " << bitset<8>(a ^ b) << endl;
//	cout <<"NOT : " << bitset<8>(~a) << endl;
//
//	cout << "& > ^: " << bitset<8>(a ^ a & b) << endl;
//}

//#include <iostream>
//#include <bitset>
//using namespace std;
//
//void main()
//{
//	char a = -1;
//	char b = a >> 5;
//	char c = 127 >> 1;
//
//	printf("%x (%d)\n", a, a);
//	printf("%x (%d)\n", a, b);
//	printf("%x %x\n\n", 127, c);
//
//	char d = 1 << 1;
//	char e = 1 << 4;
//	char f = 1 << 7;
//	printf("%x (%d)\n", d, d);
//	printf("%x (%d)\n", e, e);
//	printf("%x (%d)\n", f, f);
//}

//#include <stdio.h>
//
//void main()
//{
//	char arr[4];
//	printf("%d\n", sizeof(arr));
//}

//#include <stdio.h>
//
//void main()
//{
//	int arr[4];
//	printf("%d\n", sizeof(arr));
//}

//#include <stdio.h>
//
//void main()
//{
//	char alpah[4] = { 'a','b', 'c','d' };
//	printf("%c%c%c%c\n", alpah[0], alpah[1], alpah[2], alpah[3]);
//}

//#include <stdio.h>
//
//void main()
//{
//	int num[3] = { 3,6,9 };
//	printf("num의 안에 들어있는");
//	printf("1 번째 숫자는? %d\n", num[1]);
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int num[3] = { 3,6,9 };
//	cout << "num의 안에 들어있는 " << "1 번째 숫자는? " << num[1] << endl;
//}

//#include <iostream>
//using namespace std;
//
//void main()
//{
//	int left = 3, right = 5;
//	left =
//}

//#include <stdio.h>
//int main()
//{
//	int num[3] = { 3,6,9 };
//	printf("%d번째에 %d 저장\n", 0, num[0]);
//	printf("%d번째에 %d 저장\n", 1, num[1]);
//	printf("%d번째에 %d 저장\n", 2, num[2]);
//
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int num[3] = { 3,6,9 };
//	int k = 0;
//	printf("%d번째에 %d 저장\n", k, num[k]); k++;
//	printf("%d번째에 %d 저장\n", k, num[k]); k++;
//	printf("%d번째에 %d 저장\n", k, num[k]); k++;
//
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int num[3] = { 3,6,9 };
//	for (int k = 0; k < 3; k++)
//	{
//		printf("%d번째에 %d 저장\n", k, num[k]);
//	}
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main()
//{
//	int arr[3];
//	for (int i = 0; i < 3; i++) {
//		cin >> arr[i];
//		cout << arr[i] << endl;
//	}
//	return 0;
//}

	//printf("%d ", arr[k]); k++;
	//printf("%d ", arr[k]); k++;
	//printf("%d ", arr[k]); k++;
	//printf("%d ", arr[k]); k++;
	//printf("%d ", arr[k]); k++;


	//printf("%d ", arr[0]);
	//printf("%d ", arr[1]);
	//printf("%d ", arr[2]);
	//printf("%d ", arr[3]);
	//printf("%d ", arr[4]);

//#include <stdio.h>
//int main()
//{
//	int arr[5];
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	printf("\n");
//	printf("\n");
//
//
//	for (int k = 0; k < 5; k++)
//	{
//		printf("%d ", arr[k]);
//	}
//	return 0;
//}

#include <stdio.h>
int main()
{
	int num;
	int i = 0;
	int arr[10];
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	printf("\n");
	for (;;)
	{
		scanf("%d", &num);
		for (i = 0; i < 10; i++)
		{
			if (arr[i] == num)
			{
				printf("exist\n");
				break;
			}

		}
	}
}

		//if (arr[k] == num){
		//	printf("exist");
		//	break;
		//}
		//k++;
		//if (arr[k] == num){
		//	printf("exist");
		//	break;
		//}
		//if (arr[2] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[3] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[4] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[5] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[6] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[7] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[8] == num)
		//{
		//	printf("exist");
		//	break;
		//}
		//if (arr[9] == num)
		//{
		//	printf("exist");
		//	break;
	

