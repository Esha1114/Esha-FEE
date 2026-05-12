// sum of two numbers:
// #include <stdio.h>
// int add(int a,int b){
//     return a+b;
// }
// int main(){
//     int result;
//     result=add(5,4);
//     printf("%d",result);
//     return 0;
// }

// check even and odd:
// #include <stdio.h>
// int eando(int n){
//     if (n%2==0){
//         printf("even\n");
//     }
//     else{
//         printf("odd\n");
//     }
// }
// int main(){
//     char num;
//     num=eando(22);
//     printf("%c",num);
//     return 0;
// }

// sum of even and odd numbers:
// #include <stdio.h>
// void sumEvenOdd(int arr[], int size, int *evenSum, int *oddSum) {
//     *evenSum = 0;
//     *oddSum = 0;
//     for (int i = 0; i < size; i++) {
//         if (arr[i] % 2 == 0) {
//             *evenSum += arr[i];
//         } else {
//             *oddSum += arr[i];
//         }
//     }
// }
// int main() {
//     int n, evenSum, oddSum;
//     printf("Enter number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter elements:\n");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     sumEvenOdd(arr, n, &evenSum, &oddSum);
//     printf("Sum of even numbers = %d\n", evenSum);
//     printf("Sum of odd numbers = %d\n", oddSum);
//     return 0;
// }

//sum of array elements:
// #include <stdio.h>
// int arrayadd(int arr[],int size){
//     int sum=0;
//     for (int i=0;i<size;i++){
//        sum+=arr[i];
//     }
//     return sum;
// }
// int main(){
//    int arr[100],n;
//    scanf("%d",&n);
//    for (int i=0;i<n;i++){
//     scanf("%d",&arr[i]);
//    }
//    int result=arrayadd(arr,n);
//    printf("%d",result);
//    return 0;
// }

// #include <stdio.h>
// int addition(int a,int b){
//     return a+b;
// }
// int main(){
//     int result;
//     result=addition(10,20);
//     printf("%d",result);
//     return 0;
// }

// #include <stdio.h>
// int evenodd(int n){
//     return n%2==0;
//     }
// int main(){
//     int n;
//     scanf("%d",&n);
//     if (evenodd(n)){
//         printf("even\n");
//     }
//     else{
//         printf("odd\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int fact(int n){
//     int f=1;
//     for (int i=1;i<=n;i++){
//         f*=i;
//     }
//         return f;
// }
// int main(){
//     int f;
//     int n;
//     scanf("%d",&n);
//     f=fact(n);
//     printf("%d",f);
//     return 0;
// }

// #include <stdio.h>
// int prime(int n){
//     if (n<=1){
//         return 0;
//     }
//     for (int i=2;i<n;i++){
//         if (n%i==0){
//             return 0;
//         }
//     }
//     return 1;
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     if (prime(n)){
//         printf("prime\n");
//     }
//     else{
//         printf("not prime\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int reverse(int n){
//     int rev=0;
//     while (n!=0){
//         int digit=n%10;
//         rev=rev*10+digit;
//         n/=10;
//     }
//     return rev;
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     int result=reverse(n);
//     printf("%d",result);
//     return 0;
// }

// #include <stdio.h>
// void fib(int n){
//     int a=0,b=1;
//     for (int i=2;i<=n;i++){
//         printf("%d",a);
//        a=b;
//        b=a+b;
//     }
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     fib(n);
//     return 0;
// }

// #include <stdio.h>
// void fibonacci(int n) {
//     int a = 0, b = 1, next;
//     for (int i = 1; i <= n; i++) {
//         printf("%d ", a);
//         next = a + b;
//         a = b;
//         b = next;
//     }
// }
// int main() {
//     int n;
//     scanf("%d", &n);
//     fibonacci(n);
//     return 0;
// }

// #include <stdio.h>
// int max(int a,int b){
//     if (a>b){
//         return a;
//     }
//     else{
//         return b;
//     }
// }
// int main(){
//     int a,b;
//     scanf("%d",&a);
//     scanf("%d",&b);
//     printf("%d",max(a,b));
//     return 0;
// }

// #include <stdio.h>
// #include <math.h>
// int power(int base,int exp){
//     int num=1;
//     for(int i=1;i<=exp;i++){
//         num=num*base;
//     }
//     return num;
// }
// int main(){
//     int base,exp;
//     scanf("%d" "%d",&base,&exp);
//     printf("%d",power(base,exp));
//     return 0;
// }

// #include <stdio.h>
// int countd(int n){
//     int count=0;
//     if (n==0){
//         return 1;
//     }
//     while (n!=0){
//         count++;
//         n=n/10;
//     }
//     return count;
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("%d",countd(n));
//     return 0;
// }

// #include <stdio.h>
// void addMatrix(int a[10][10], int b[10][10], int result[10][10], int r, int c) {
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             result[i][j] = a[i][j] + b[i][j];
//         }
//     }
// }
// int main() {
//     int a[10][10], b[10][10], result[10][10];
//     int r, c;
//     scanf("%d %d", &r, &c);
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             scanf("%d", &a[i][j]);
//         }
//     }
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             scanf("%d", &b[i][j]);
//         }
//     }
//     addMatrix(a, b, result, r, c);
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int stringLength(char str[]) {
//     int count = 0;
//     while (str[count] != '\0') {
//         count++;
//     }
//     return count;
// }
// int main() {
//     char str[100];
//     scanf("%s", str);  
//     int len = stringLength(str);
//     printf("%d", len);
//     return 0;
// }

// #include <stdio.h>
// int countVowels(char str[]) {
//     int count = 0;
//     for (int i = 0; str[i] != '\0'; i++) {
//         if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
// //             str[i] == 'o' || str[i] == 'u' ||
//             str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
//             str[i] == 'O' || str[i] == 'U') {
//             count++;
//         }
//     }
//     return count;
// }
// int main() {
//     char str[100];
//     scanf("%s", str);
//     printf("%d", countVowels(str));
//     return 0;
// }

// #include <stdio.h>
// int main () {
// int b [3][4] = {{1 ,2 ,3 ,4} ,{4 ,5 ,6 ,7} ,{7 ,8 ,9 ,6}};
// int (* p2 ) [3][4] = & b ;
// printf ("p2 = %p\n", p2 ) ; 
// printf ("*p2 = %p\n", * p2 ) ;
// printf ("** p2 = %p\n", ** p2 ) ; 
// printf ("*** p2 = %d\n", *** p2 ) ; 
// printf ("p2 +1 = %p\n", p2 +1) ;
// return 0;
// }

// average of array:
// #include <stdio.h>
// float avg(int *arr,int n){
//     int sum=0;
//     for(int i=0;i<n;i++){
//         sum+=*(arr+i);
//     }
//     return (float)sum/n;
// }
//int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("%.0f",avg(arr,n));
//     return 0;
// }

// #include <stdio.h>
// int even(int *a,int n){
//     int count=0;
//     for(int i=0;i<n;i++){
//         if(*(a+i)%2==0){
//             count++;
//         }
//     }
//     return count;
// }
// int main(){
//     int n;
//     scanf("%d",&n);
//     int a[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("%d",even(a,n));
//     return 0;
// }

// #include <stdio.h>
// struct student{
//     char name[50];
//     int marks;
// };
// int main(){
//     struct student Eshu;
//     scanf("%s %d",Eshu.name,&Eshu.marks);
//     printf("%s %d",Eshu.name,Eshu.marks);
//     return 0;
// }

// #include <stdio.h>
// int sumFirstSecond(int n)
// {
//     int second = n % 10;      // last digit
//     n = n / 10;
//     int first = n % 10;       // second last digit
//     return first + second;
// }
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     printf("%d", sumFirstSecond(num));
//     return 0;
// }

// #include <stdio.h>
// int sumFirstSecond(int n)
// {
//     while(n >= 100)   // number ko 2 digits tak lao
//     {
//         n = n / 10;
//     }
//     int first = n / 10;   // first digit
//     int second = n % 10;  // second digit
//     return first + second;
// }
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     printf("%d", sumFirstSecond(num));
//     return 0;
// }

// #include <stdio.h>
// int countOddDigits(int n)
// {
//     int count = 0;
//     while(n > 0)
//     {
//         int digit = n % 10;
//         if(digit % 2 != 0)
//         {
//             count++;
//         }
//         n = n / 10;
//     }
//     return count;
// }
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     printf("%d", countOddDigits(num));
//     return 0;
// }

// #include <stdio.h>
// int smallestDigit(int n)
// {
//     int small = 9;
//     while(n > 0)
//     {
//         int digit = n % 10;
//         if(digit < small)
//         {
//             small = digit;
//         }
//         n = n / 10;
//     }
//     return small;
// }
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     printf("%d", smallestDigit(num));
//     return 0;
// }

// #include <stdio.h>
// int middleDigit(int n)
// {
//     int count = 0;
//     int temp = n;
//     while(temp > 0)
//     {
//         count++;
//         temp = temp / 10;
//     }
//     int mid = count / 2;
//     for(int i = 0; i < mid; i++)
//     {
//         n = n / 10;
//     }
//     return n % 10;
// }
// int main()
// {
//     int num;
//     scanf("%d", &num);
//     printf("%d", middleDigit(num));
//     return 0;
// }

