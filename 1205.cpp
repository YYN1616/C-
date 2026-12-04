// #include <stdio.h>
// int main()
// {
// 	printf(" ");
// 	printf(" ");
// 	printf(" ");
// 	printf("*");
// 	printf("\n");

// 	printf(" ");
// 	printf(" ");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("\n");

// 	printf(" ");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("\n");

// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("*");
// 	printf("\n");

// 	return 0;
// }

// #include <stdio.h>
// int main()
// {
// 	for (int x = 1; x <= 3; x++)
// 	{
// 		printf(" ");
// 	}
// 	for (int y = 1; y <= 1; y++)
// 	{
// 		printf("*");
// 	}
// 	printf("\n");


// 	for (int x = 1; x <= 2; x++)
// 	{
// 		printf(" ");
// 	}
// 	for (int y = 1; y <= 3; y++)
// 	{
// 		printf("*");
// 	}
// 	printf("\n");

// 	for (int x = 1; x <= 1; x++)
// 	{
// 		printf(" ");
// 	}
// 	for (int y = 1; y <= 5; y++)
// 	{
// 		printf("*");
// 	}
// 	printf("\n");

// 	for (int y = 1; y <= 7; y++)
// 	{
// 		printf("*");
// 	}
// 	printf("\n");

// 	return 0;
// }


// #include <stdio.h>
// int main()
// {
//     int y = 1;

//     for (int x = 1; x <= 3; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= y; x++)
//     {
//         printf("*");
//     }
//     printf("\n");
//     y += 2;

//     for (int x = 1; x <= 2; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= y; x++)
//     {
//         printf("*");
//     }
//     printf("\n");
//     y += 2;

//     for (int x = 1; x <= 1; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= y; x++)
//     {
//         printf("*");
//     }
//     printf("\n");
//     y += 2;

//     for (int x = 1; x <= y; x++)
//     {
//         printf("*");
//     }
//     printf("\n");

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int outer;
//     int inter;
//     int y = 1;

//     for (outer = 1; outer <= 4; outer++)
//     {
//         for (inter = 4; inter > outer; inter--)
//         {
//             printf(" ");
//         }
//         for (inter = 1; inter <= y; inter++)
//         {
//             printf("*");
//         }
//         printf("\n");
//         y += 2;
//     }

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int LINE = 4;
//     int outer;
//     int inter;
//     int y = 1;

//     for (outer = 1; outer <= LINE; outer++)
//     {
//         for (inter = LINE; inter > outer; inter--)
//         {
//             printf(" ");
//         }
//         for (inter = 1; inter <= y; inter++)
//         {
//             printf("*");
//         }
//         printf("\n");
//         y += 2;
//     }

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int LINE;
//     int outer;
//     int inter;
//     int y = 1;

//     printf("몇 줄?\n");
//     scanf("%d", &LINE);

//     for (outer = 1; outer <= LINE; outer++)
//     {
//         for (inter = LINE; inter > outer; inter--)
//         {
//             printf(" ");
//         }
//         for (inter = 1; inter <= y; inter++)
//         {
//             printf("*");
//         }
//         printf("\n");
//         y += 2;
//     }

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     printf(" ");
//     printf(" ");
//     printf(" ");
//     printf("1");
//     printf("\n");
//     printf(" ");
//     printf(" ");
//     printf("2");
//     printf("2");
//     printf("\n");
//     printf(" ");
//     printf("3");
//     printf("3");
//     printf("3");
//     printf("\n");
//     printf("4");
//     printf("4");
//     printf("4");
//     printf("4");
//     printf("\n");

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     for (int x = 1; x <= 3; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= 1; x++)
//     {
//         printf("1");
//     }
//     printf("\n");

//     for (int x = 1; x <= 2; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= 2; x++)
//     {
//         printf("2");
//     }
//     printf("\n");

//     for (int x = 1; x <= 1; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= 3; x++)
//     {
//         printf("3");
//     }
//     printf("\n");

//     for (int x = 1; x <= 4; x++)
//     {
//         printf("4");
//     }
//     printf("\n");

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int y = 1;

//     for (int x = 1; x <= 3; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= y; x++)
//     {
//         printf("%d", y);
//     }
//     printf("\n");
//     y++;

//     for (int x = 1; x <= 2; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= y; x++)
//     {
//         printf("%d", y);
//     }
//     printf("\n");
//     y++;

//     for (int x = 1; x <= 1; x++)
//     {
//         printf(" ");
//     }
//     for (int x = 1; x <= y; x++)
//     {
//         printf("%d", y);
//     }
//     printf("\n");
//     y++;

//     for (int x = 1; x <= y; x++)
//     {
//         printf("%d", y);
//     }
//     printf("\n");

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int outer;
//     int inter;

//     for (outer = 1; outer <= 4; outer++)
//     {
//         for (inter = 4; inter > outer; inter--)
//         {
//             printf(" ");
//         }

//         for (inter = 1; inter <= outer; inter++)
//         {
//             printf("%d", outer);
//         }

//         printf("\n");
//     }

//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int outer;
//     int inter;
//     int Line = 4;

//     for (outer = 1; outer <= Line; outer++)
//     {
//         for (inter = Line; inter > outer; inter--)
//         {
//             printf(" ");
//         }

//         for (inter = 1; inter <= outer; inter++)
//         {
//             printf("%d", outer);
//         }

//         printf("\n");
//     }

//     return 0;
// }

#include <stdio.h>
int main()
{
    int outer;
    int inter;
    int Line = 4;

    printf("몇 줄?\n");
    scanf("%d", &Line);

    for (outer = 1; outer <= Line; outer++)
    {
        for (inter = Line; inter > outer; inter--)
        {
            printf(" ");
        }

        for (inter = 1; inter <= outer; inter++)
        {
            printf("%d", outer);
        }

        printf("\n");
    }

    return 0;
}