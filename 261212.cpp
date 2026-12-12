//#include <stdio.h>
//int main()
//{
//	int player = 0;
//	int num = 0;
//	printf("<베스킨 라빈스 31!>\n");
//	printf("게임을 시작합니다! 31을 말하는 사람이 지게 됩니다.\n");
//
//	for (;;)
//	{
//		for (int x = 1; x <= 3; x++)
//		{
//			printf("%c: ", 'A' + player);
//			scanf("%d", &num);
//			if (num == 31)
//			{
//				break;
//			}
//		}
//
//		if (num == 31)
//		{
//			break;
//		}
//
//		printf("턴이 넘어갑니다.\n");
//		player++;
//		player = player % 2;
//	}
//	printf("유저 %c의 승리입니다!.\n", 'A' + (player + 1) % 2);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int count = 1;
//	int player = 0;
//	int num = 0;
//	printf("<베스킨 라빈스 31!>\n");
//	printf("게임을 시작합니다! 31을 말하는 사람이 지게 됩니다.\n");
//
//	for (;;)
//	{
//		for (int x = 1; x <= 3; x++)
//		{
//			printf("지금 입력해야하는 값은 %d입니다.\n", count);
//			printf("%c: ", 'A' + player);
//			scanf("%d", &num);
//
//			if (num == 31)
//			{
//				break;
//			}
//			count++;
//		}
//
//		if (num == 31)
//		{
//			break;
//		}
//		printf("턴이 넘어갑니다.\n");
//		player++;
//		player = player % 2;
//	}
//
//	printf("유저 %c의 승리입니다!.\n", 'A' + (player + 1) % 2);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int count = 1;
//	int player = 0;
//	int num = 0;
//	printf("<베스킨 라빈스 31!>\n");
//	printf("게임을 시작합니다! 31을 말하는 사람이 지게됩니다.\n");
//
//	for (;;)
//	{
//		for (int x = 1; x <= 3; x++)
//		{
//			printf("%c: ", 'A' + player);
//			scanf("%d", &num);
//
//			if (num != count)
//			{
//				
//				printf("잘못된 입력입니다.\n");
//				printf("지금 입력해야하는 값은 %d 입니다.\n", count); x--; continue;
//			}
//
//			if (num == 31)
//			{
//				break;
//			}
//			count++;
//		}
//
//		if (num == 31)
//		{
//			break;
//		}
//		printf("턴이 넘어갑니다.\n");
//		player++;
//		player = player % 2;
//	}
//
//	printf("유저 %c의 승리입니다!.\n", 'A' + (player + 1) % 2);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int count = 1;
//	int player = 0;
//	int num = 0;
//	printf("<베스킨 라빈스 31!>\n");
//	printf("게임을 시작합니다! 31을 말하는 사람이 지게됩니다. (0 입력시 턴넘김)\n");
//
//	for (;;)
//	{
//		for (int x = 1; x <= 3; x++)
//		{
//			printf("%c: ", 'A' + player);
//			scanf("%d", &num);
//
//			if (num == 0)
//			{
//				if (x == 1)
//				{
//					printf("턴을 넘기기 위해서는 하나 이상의 수를 말해야 합니다.\n"); 
//				}
//				else
//				{
//					break;
//				}
//			}
//
//			if (num != count)
//			{
//				printf("잘못된 입력입니다.\n");
//				printf("지금 입력해야하는 값은 %d 입니다.\n", count); continue;
//			}
//
//			if (num == 31)
//			{
//				break;
//			}
//			count++;
//		}
//
//		if (num == 31)
//		{
//			break;
//		}
//		printf("턴이 넘어갑니다.\n");
//		player++;
//		player = player % 2;
//	}
//
//	printf("유저 %c의 승리입니다!.\n", 'A' + (player + 1) % 2);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int count = 1;
//	int player = 0;
//	int num = 0;
//	printf("<베스킨 라빈스 31!>\n");
//	printf("게임을 시작합니다! 31을 말하는 사람이 지게됩니다.\n");
//
//	for (;;)
//	{
//		for (int x = 1; x <= 3; x++)
//		{
//			printf("%c: ", 'A' + player);
//			scanf("%d", &num);
//
//			if (num == 0)
//			{
//				if (x == 1)
//				{
//					printf("턴을 넘기기 위해서는 하나 이상의 수를 말해야 합니다.\n");
//				}
//				else
//				{
//					break;
//				}
//			}
//
//			if (num != count)
//			{
//				printf("잘못된 입력입니다.\n");
//				printf("지금 입력해야하는 값은 %d 입니다.\n", count); x--; continue;
//			}
//
//			if (num == 31)
//			{
//				break;
//			}
//			count++;
//		}
//
//		if (num == 31)
//		{
//			break;
//		}
//		printf("턴이 넘어갑니다.\n");
//		player++;
//		player = player % 2;
//	}
//
//	printf("유저 %c의 승리입니다!.\n", 'A' + (player + 1) % 2);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	float conversion = 0;
//	while (conversion < 2)
//	{
//		printf("%.1f\n", conversion);
//		conversion = conversion + 0.1;
//	}
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	for (float conversion = 0; conversion < 2; conversion += 0.1)
//	{
//		printf("%.1f\n", conversion);
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	for (double conversion = 90;
//		conversion > 0.1; conversion /= 3)
//	{
//		if (conversion == 10.0)
//		{
//			continue;
//		}
//		printf("%.3lf\n", conversion);
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	double conversion = 90;
//	while(conversion > 0.1)
//	{
//		if (conversion == 10.0)
//		{
//			conversion /= 3;
//			continue;
//		}
//		printf("%.3lf\n", conversion);
//		conversion /= 3;
//	}
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int number;
//	while (1) {
//		scanf("%d", &number);
//		if (number == 0) {
//			printf("프로그램 종료\n");
//			break;
//		}
//	}
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int number;
//	for (;;) {
//		scanf("%d", &number);
//		if (number == 0) {
//			printf("프로그램 종료\n");
//			break;
//		}
//	}
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1;
//	int number = 0;
//	while (for_flag) {
//		printf("number = %d\n", number);
//		while (number++) {
//			printf(" >number = %d\n", number);
//			if (number == 3) {
//				for_flag = 0;
//				break;
//			}
//		}
//		number++;
//		printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}

//ㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡ

//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1;
//	int number = 0;
//	while (for_flag) {
//		//printf("number = %d\n", number);
//		while (number++) {
//			printf(" >number = %d\n", number);
//			if (number == 3) {
//				for_flag = 0;
//				break;
//			}
//		}
//		number++;
//		printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}


//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1;
//	int number = 0;
//	while (for_flag) {
//		printf("number = %d\n", number);
//		while (number++) {
//			//printf(" >number = %d\n", number);
//			if (number == 3) {
//				for_flag = 0;
//				break;
//			}
//		}
//		number++;
//		printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}


//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1;
//	int number = 0;
//	while (for_flag) {
//		printf("number = %d\n", number);
//		while (number++) {
//			printf(" >number = %d\n", number);
//			if (number == 3) {
//				//for_flag = 0;
//				break;
//			}
//		}
//		number++;
//		printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1;
//	int number = 0;
//	while (for_flag) {
//		printf("number = %d\n", number);
//		while (number++) {
//			printf(" >number = %d\n", number);
//			if (number == 3) {
//				for_flag = 0;
//				//break;
//			}
//		}
//		number++;
//		printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1;
//	int number = 0;
//	while (for_flag) {
//		printf("number = %d\n", number);
//		while (number++) {
//			printf(" >number = %d\n", number);
//			if (number == 3) {
//				for_flag = 0;
//				break;
//			}
//		}
//		//number++;
//		printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int for_flag = 1; 
//	int number = 0;
//	while (for_flag) {
//		printf("number = %d\n", number);
//		while (number++) {
//			printf(" >number = %d\n", number);
//			if (number == 3) {
//				for_flag = 0;
//				break;
//			}
//		}
//		number++;
//		//printf(">>number = %d\n", number);
//	}
//	printf("%d %d\n", for_flag, number);
//	return 0;
//}

/* #include <stdio.h>

int main()
{
	int for_flag = 1; //1 
	int number = 0; //2
	while (for_flag) { //3 //8 //17
		printf("number = %d\n", number); //4 //9
		while (number++) { //5 //10
			printf(" >number = %d\n", number); //11
			if (number == 3) { //12
				for_flag = 0; //13
				break; //14
			}
		}
		number++; //6 //15
		printf(">>number = %d\n", number); //7 //16
	}
	printf("%d %d\n", for_flag, number); //18
	return 0; //19
}
*/
