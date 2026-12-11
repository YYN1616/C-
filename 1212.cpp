#include <stdio.h>
int main()
{
	int y = 0;
	int num = 0;
	printf("<베스킨 라빈스 31!>\n");
	printf("게임을 시작합니다! : 뒤에 숫자를 입력해주세요.\n");

	for (;;)
	{
		for (int x = 1; x <= 3; x++)
		{
			printf("%c: ", 'A' + y);
			scanf("%d", &num);
			if (num == 31)
			{
				printf("유저 %c의 승리입니다!.\n", 'A' + (y + 1) % 2); break;
			}
		}

		if (num == 31)
		{
			break;
		}

		printf("턴이 넘어갑니다.\n");
		y++;
		y = y % 2;
	}
	return 0;
}