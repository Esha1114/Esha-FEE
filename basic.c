// #include <stdio.h>
// int main()
// {
//     int a = 5;
//     int b = 6;
//     int c;
//     c = a & b;
//     printf("%d", c);
// }

// #include <stdio.h>
// int main()
// {
//     int a = 10;
//     int b = 20;
//     printf("%d\n%d\n%d\n%d\n%d", a + b, b - a, a * b, a / b, a % b);
// }

// #include <stdio.h>
// int main()
// {
//     int a = 9;
//     int b = 12;
//     int c = 3;
//     float x = a - b / c + c * 2 - 1;
//     float y = a - b / (c + c) * (2 - 1);
//     float z = a - (b / (c + c) * 2) - 1;
//     printf("%f\n%f\n%f", x, y, z);
// }

// #include <math.h>
// int main()
// {
//     int a = 2;
//     int b = 4;
//     int c = -16;
//     float d = b * b - 4 * a * c;

//     if (d < 0)
//     {
//         printf("Roots are imaginary");
//     }
//     else
//     {
//         float x = (-b + sqrt(d)) / (2 * a);
//         float y = (-b - sqrt(d)) / (2 * a);
//         printf("%f\n%f", x, y);
//     }
// }

// #include <stdio.h>
// int main()
// {
//     int a = 7;
//     int b = 9;
//     printf("%d\n", a & b);
//     printf("%d\n", a | b);
//     printf("%d\n", a ^ b);
//     printf("%d\n", a << 1);
//     printf("%d\n", b >> 1);
// }

// #include <stdio.h>
//  int main () {
//  int score ;
//  scanf ("%d", & score ) ;
//  if( score <= 100 && score >= 90)
//  printf ("S") ;
//  else if( score < 90 && score >= 80)
//  printf ("A") ;
//  else if( score < 80 && score >= 70)
//  printf ("B") ;
//  else if( score < 70 && score >= 60)
//  printf ("C") ;
//  else if( score < 60 && score > 50)
//  printf ("D") ;
//  else if( score == 50)
//  printf ("E") ;
//  else if( score < 50 && score >= 0)
//  printf ("U") ;
//  else
//  printf ("Enter a valid score between 0 and 100");
//  return 0;
//  }


// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int sum=0;
//     for(int i;i<=n;i++){
//         sum+=i;
//     }
//     printf("the sum of first n natural numbers is: %d",sum);
// }

// #include <stdio.h>
// #define MAX_SIZE 1000
// int main ()
// {
// int arr [ MAX_SIZE ] , size , i ;
// int max1 , max2 ;
// printf (" Enter size of the array (1 -1000) : ") ;
// scanf ("%d", & size ) ;
// printf (" Enter elements in the array : ") ;
// for( i =0; i < size ; i ++)
// {
// scanf ("%d", & arr [ i ]) ;
// }
// max1 = max2 = -1000000;
// for( i =0; i < size ; i ++)
// {
// if( arr [ i ] > max1 )
// {
// max2 = max1 ;
// max1 = arr [ i ];
// }
// else if( arr [ i ] > max2 && arr [ i ] < max1 )
// {
// max2 = arr [ i ];
// }
// }
// printf (" First largest = %d\n", max1 ) ;
// printf (" Second largest = %d\n", max2 ) ;
// return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[100],freq[100];
//     int size,i,j,count;
//     printf("enter size of array: ");
//     scanf("%d",&size);
//     printf("enter elements in array: ");
//     for (i=0;i<size;i++){
//         scanf ("%d", & arr [ i ]) ;
//         freq [ i ] = -1;
//     }
//     for( i =0; i < size ; i ++)
//  {
//  count = 1;
// for( j = i +1; j < size ; j ++)
// {
// if( arr [ i ]== arr [ j ])
// {
// count ++;
// freq [ j ] = 0;
// }
// }
// if( freq [ i ] != 0)
// {
// freq [ i ] = count ;
// }
// }
// printf ("\n Frequency of all elements of array : \n") ;
// for( i =0; i < size ; i ++)
// {
// if( freq [ i ] != 0)
// {
// printf ("%d occurs %d times \n", arr [ i ] , freq [ i ]) ;
// }
// }
// return 0;
// }

// #include <stdio.h>

// int main() {
//     int size1, size2;

//     printf("Enter the size of the first array: ");
//     scanf("%d", &size1);

//     int arr1[size1];
//     printf("Enter %d elements for the first array:\n", size1);
//     for (int i = 0; i < size1; i++) {
//         scanf("%d", &arr1[i]);
//     }

//     printf("Enter the size of the second array: ");
//     scanf("%d", &size2);

//     int arr2[size2];
//     printf("Enter %d elements for the second array:\n", size2);
//     for (int i = 0; i < size2; i++) {
//         scanf("%d", &arr2[i]);
//     }

//     int size3 = size1 + size2;
//     int arr3[size3];

//     for (int i = 0; i < size1; i++) {
//         arr3[i] = arr1[i];
//     }

//     for (int i = 0; i < size2; i++) {
//         arr3[size1 + i] = arr2[i];
//     }

//     printf("\nMerged array: ");
//     for (int i = 0; i < size3; i++) {
//         printf("%d ", arr3[i]);
//     }

//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int rows, cols;
//     printf("Enter number of rows: ");
//     scanf("%d", &rows);
//     printf("Enter number of columns: ");
//     scanf("%d", &cols);
//     int arr[rows][cols];
//     printf("Enter the elements of the 2D array:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             scanf("%d", &arr[i][j]);
//         }
//     }
//     printf("\nThe 2D array is:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             printf("%d ", arr[i][j]);
//         }
//         printf("\n"); 
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int rows1, cols1;
//     int rows2, cols2;
//     printf("Enter number of rows for Array 1: ");
//     scanf("%d", &rows1);
//     printf("Enter number of columns for Array 1: ");
//     scanf("%d", &cols1);
//     int arr1[rows1][cols1];
//     printf("Enter elements of Array 1:\n");
//     for (int i = 0; i < rows1; i++) {
//         for (int j = 0; j < cols1; j++) {
//             scanf("%d", &arr1[i][j]);
//         }
//     }
//     printf("\nArray 1:\n");
//     for (int i = 0; i < rows1; i++) {
//         for (int j = 0; j < cols1; j++) {
//             printf("%d ", arr1[i][j]);
//         }
//         printf("\n");
//     }
//     printf("\nEnter number of rows for Array 2: ");
//     scanf("%d", &rows2);
//     printf("Enter number of columns for Array 2: ");
//     scanf("%d", &cols2);
//     int arr2[rows2][cols2];
//     printf("Enter elements of Array 2:\n");
//     for (int i = 0; i < rows2; i++) {
//         for (int j = 0; j < cols2; j++) {
//             scanf("%d", &arr2[i][j]);
//         }
//     }
//     printf("\nArray 2:\n");
//     for (int i = 0; i < rows2; i++) {
//         for (int j = 0; j < cols2; j++) {
//             printf("%d ", arr2[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int rows, cols;
//     printf("Enter number of rows: ");
//     scanf("%d", &rows);
//     printf("Enter number of columns: ");
//     scanf("%d", &cols);
//     int arr1[rows][cols], arr2[rows][cols], sum[rows][cols];

//     printf("\nEnter elements of Array 1:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             scanf("%d", &arr1[i][j]);
//         }
//     }
//     printf("\nEnter elements of Array 2:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             scanf("%d", &arr2[i][j]);
//         }
//     }
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             sum[i][j] = arr1[i][j] + arr2[i][j];
//         }
//     }
//     printf("\nSum of Array 1 and Array 2:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             printf("%d ", sum[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
