// #include <stdio.h>
// int main() {
//     float f1=0.1;
//     if (f1==0.1f){
//     printf("equal\n");
//     }
//     else{
//     printf("not equal\n");
//     }
// }

// #include <stdio.h>
// int main(){
//     int x ;
//     float y;
//     printf("enter int value;");
//     scanf("%d",&x);
//     printf("enter flt val;");
//     scanf("%f",&y);
//     printf("%d and %f",x,y);
// }

// #include <stdio.h>
// int main(){
//     int x;
//     int y;
//     printf("enter value of x:");
//     scanf("%d",&x);
//     printf("enter value of y:");
//     scanf("%d",&y);
//     int a=x+y;
//     float b=(float)x/y;
//     printf("addition of two numbers is: %d\n",a);
//     printf("division of two numbers is: %f",b);
// }

// #include <stdio.h>
// int main()
// {
//     int sum=0;
//     int current=1;
//     int last;
//     printf("enter the last number: ");
//     scanf("%d",&last);
//     while(current<=last){
//         sum+=current;
//         current++;
//     }
//     printf("sum of all numbers till %d is: %d",last,sum);
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int x,n,fact;
//     printf("\n enter the value of n :");
//     scanf("%d",&n);
//     x=1;
//     fact=1;
//     while (x<=n){
//         fact*=x;
//         x++;
//     }
//     printf("\n the factorial of a number is: %d",fact);
//     return 0;
// }


// #include <stdio.h>
// int main ()
// {
// int sum =0;
// int last ;
// printf (" Enter the last number : ") ;
// scanf ("%d" ,& last ) ;
// for(int current =1; current <= last ; current ++)
//  {
// sum += current ;}
// printf (" Sum of all numbers till %d is: %d", last , sum ) ;
// return 0;
// }


// #include <stdio.h>
// int main ()
// {
// int i =1;
// while (i <=5)
// {
// int j =1;
// while (j <= i )
// {
// printf ("*") ;
// j ++;
// }
// printf ("\n") ;
// i ++;
// }
// return 0;
// }

// #include <stdio.h>
// int main ()
// {
// int k = 1;
// for(int i =1; i <=4; i ++)
// {
// for (int j =1; j <= i ; j ++)
// {
// printf ("%d ", k ) ;
// k ++;
// }
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main () {
// int n ;
// printf (" Enter No Of Rows : ") ;
// scanf ("%d", & n ) ;
// for(int i = n ; i > 0; i --) {
// for(int j = 0; j < i ; j ++) {
// printf ("* ") ;
// }
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main () {
// int n ;
// printf (" Enter No Of Rows : ") ;
// scanf ("%d", & n ) ;
// for(int i = n ; i > 0; i --) {
// for(int j = 0; j < i ; j ++) {
// printf ("%d ", i ) ;
// }
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int k=1;
//     int i=1;
//     while (i<=4)
//     {
//         int j=1;
//         while (j<=i)
//         {
//             printf("%d",k);
//             k++;
//             j++;
//     }
//     printf("\n");
//     i++;
// }
// return 0;
// }

// #include <stdio.h>
// int main() {
//     int i, j, n, isPrime;
//     printf("Enter the limit: ");
//     scanf("%d", &n);
//     printf("Prime numbers up to %d are:\n", n);
//     for (i = 2; i <= n; i++) {
//         isPrime = 1;
//         for (j = 2; j * j <= i; j++) {
//             if (i % j == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }
//         if (isPrime)
//             printf("%d ", i);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n, i, isPrime = 1;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     if (n <= 1) {
//         isPrime = 0;
//     } else {
//         for (i = 2; i <= n / 2; i++) {
//             if (n % i == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }
//     }
//     if (isPrime)
//         printf("%d is a prime number.\n", n);
//     else
//         printf("%d is not a prime number.\n", n);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n, first = 0, second = 1, next, i;
//     printf("Enter the number of terms: ");
//     scanf("%d", &n);
//     printf("Fibonacci Series: ");
//     for (i = 1; i <= n; i++) {
//         printf("%d ", first);
//         next = first + second;
//         first = second;
//         second = next;
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     char i;
//     printf("characters from a to z:\n");
//     for (i='a';i<='z';i++)
// {
// printf("%c ",i);
// }
// return 0;
// }

// #include <stdio.h>
// void main(){
//     int i,n,s=0;
//     printf("enter an integer number: ");
//     scanf("%d",&n);
//     for(i=1; i<=n; i++)
//     {
//         s=s+i;
//     }
//     printf("sum of first %d natural numbers = %d\n",n,s);
// }

// #include <stdio.h>
// int main(){
//     int n,i=1;
//     printf("enter the number: ");
//     scanf("%d",&n);
//     while(i<=10){
//         printf("%d x %d = %d \n",n,i,n*i);
//         i++;
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n, i = 1;
//     printf("Enter the number: ");
//     scanf("%d", &n);
//     while (i <= 10) {
//         printf("%d x %d = %d\n", n, i, n * i);
//         i++;
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int n;
//     int count=0;
//     printf("enter an integer: ");
//     scanf("%d",&n);
//     while(n!=0){
//         n=n/10;
//         count++;
//     }
//     printf("number of digits: %d",count);
//     return 0;
// }

// #include <stdio.h>
// void main(){
//     int n,l;
//     printf("enter any number: ");
//     scanf("%d",&n);
//     l=n%10;
//     printf("the last digit of entered number: %d\n",l);
//     while(n>=10){
//         n=n/10;
//     }
//     printf("the first digit of the entered number: %d\n",n);
// }

// #include <stdio.h>
// void main(){
//     int n,l;
//     printf("enter any number: ");
//     scanf("%d",&n);
//     l=n%10;
//     printf("the last digit of entered number: %d\n",l);
//     while(n>=10){
//         n=n/10;
//     }
//     printf("the first digit of the entered number: %d\n",n);
//     printf("sum is %d",l+n);
// }

// #include <stdio.h>
// #include <math.h>
// int main(){
//     int n,sp;
//     int fd,ld,d;
//     printf("enter any number: ");
//     scanf("%d",&n);
//     ld=n%10;
//     d=(int)log10(n);
//     fd=(int)(n/pow(10,d));
//     sp=ld;
//     sp*=(int)pow(10,d);
//     sp+=n%((int)pow(10,d));
//     sp-=ld;
//     sp+=fd;
//     printf("original number = %d\n",n);
//     printf("number after swapping first and last digit: %d",sp);
//     return 0;
// }

// #include <stdio.h>
// void main(){
//     int n=1122322,d=2;
//     int c=0;
//     while(n>0)
//     {
//         if(n%10==d)
//         c++;
//         n=n/10;
//     }
//     printf("%d",c);
// }

// #include <stdio.h>
// int main(){
//     int i;
//     for(i=0;i<=255;i++)
//     {
//         printf("ASCII value of charater %c = %d\n",i,i);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int base,exponent,power=1;
//     int i;
//     print("enter base: ");
//     scanf("%d",&base);
// }

// #include <stdio.h>
// int main () {
// for (int i = 1; i <= 5; i ++) {
// for (int j = 0; j < i ; j ++)
// printf ("* ") ;
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main () {
// for (int i = 5; i >= 1; i --) {
// for (int j = 0; j < i ; j ++)
// printf ("* ") ;
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main () {
// for (int i = 1; i <= 5; i ++) {
// for (int j = 0; j < 5 - i ; j ++) printf (" ") ; 
// for (int k = 0; k < i ; k ++) printf ("*") ; 
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main(){
//     for(int i=5;i>=1;i--){
//         for(int j=0;j<5-1;j++)
//         printf(" ");
//         for(int k=0;k<i;k++)
//         printf("*");
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main () {
// int j = 0;
// for (int i = 0; i < 5; i ++) {
// for ( j = 0; j < 5 - i - 1; j ++) 
// printf (" ") ;
// for (int k = 0; k <= i ; k ++) 
// printf ("* ") ;
// printf ("\n") ;
// }
// return 0;
// }

// #include <stdio.h>
// int main(){
//     int i,a[5];
//     int n_count,p_count,o_count,e_count;
//     n_count=p_count=o_count=e_count=0;
//     for (i=0;i<5;i++){
//         printf("enter a number: ");
//         scanf("%d",&a[i]);
//         if (a[i]>0)
//     }
// }

// #include <stdio.h>
// int main() {
//     int arr[10], i;
//     int positive = 0, negative = 0, even = 0, odd = 0;
//     printf("Enter 10 numbers:\n");
//     for (i = 0; i < 10; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < 10; i++) {
//         if (arr[i] >= 0)
//             positive++;
//         else
//             negative++;
//         if (arr[i] % 2 == 0)
//             even++;
//         else
//             odd++;
//     }
//     printf("\nPositive numbers: %d", positive);
//     printf("\nNegative numbers: %d", negative);
//     printf("\nEven numbers: %d", even);
//     printf("\nOdd numbers: %d", odd);
//     return 0;
// }

// #include <stdio.h>
// #define max 5  
// int main() {
//     int i, ar[max];
//     float sum = 0, average;
//     printf("== enter student marks ==\n");
//     for (i = 0; i < max; i++) {
//         printf("student %d: ", i + 1);   
//         scanf("%d", &ar[i]);            
//         sum += ar[i];
//     }
//     average = sum / max;
//     printf("average is: %.2f\n", average);   
//     return 0;
// }

// 1    Write a C program to find second largest element in an array.
// #include <stdio.h>
// #include <limits.h>
// int main() {
//     int n;
//     printf("Enter number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int largest = INT_MIN, second_largest = INT_MIN;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] > largest) {
//             second_largest = largest;
//             largest = arr[i];
//         } else if (arr[i] > second_largest && arr[i] != largest) {
//             second_largest = arr[i];
//         }
//     }
//     if (second_largest == INT_MIN)
//         printf("No second largest element (all elements may be equal).\n");
//     else
//         printf("Second largest element is: %d\n", second_largest);
//     return 0;
// }

// 2.    Write a C program to count total number of even and odd elements in an array.
// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     int even = 0, odd = 0;
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (int i = 0; i < n; i++) {
//         if (arr[i] % 2 == 0)
//             even++;
//         else
//             odd++;
//     }
//     printf("Total even elements: %d\n", even);
//     printf("Total odd elements: %d\n", odd);
//     return 0;
// }

// 3.    Write a C program to count total number of negative elements in an array.

// 4.    Write a C program to copy all elements from an array to another array.

// 5.    Write a C program to insert an element in an array.

// 6.    Write a C program to delete an element in an array assuming that the number exists only once

// 7.    Write a C program to delete an element from an array at specified position.

