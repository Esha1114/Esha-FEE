// sum of first n natural numbers::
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

// factorial of a number::
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int fact=1;
//     for (int i=1;i<=n;i++){
//         fact*=i;
//     }
//     printf("factorial of a number is: %d",fact);
// }

// print multiplication of a number::
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for (int i=1;i<11;i++){
//         printf("%d x %d = %d\n",n,i,n*i);
//     }
// }

// prime number check::


// perfect number check::


// fibonacci series using for loop::


// prefix increment::
// #include <stdio.h>
// int main(){
//     int x,i;
//     i=10;
//     x=i++;
//     printf("x: %d\n", x);
//     printf("i: %d\n", i);
//     return 0;
// }

// ternary operator::
// #include <stdio.h>
// int main(){
//     int x,y;
//     printf("Enter a number:");
//     scanf("%d",&x);
//     y=(x>2)?(x*2+10):(1.5*x+10);
//     printf("The value of y is %d\n",y);
//     return 0;
// }

// size of::
// #include <stdio.h>
// int main(){
//     int x=97;
//     int y=sizeof(x++);
//     printf("x id %d\n",x);
//     printf("value of y is %d\n",y);
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int num=1,sum=0,n;
//     printf("Enter the number: ");
//     scanf("%d",&n);
//     while (num<=n){
//         sum+=num;
//         num++;
//     }
//     printf("The sum of first %d digits is: %d",n,sum);
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     char arr[100];
//     printf("enter a string: ");
//     fgets(arr,sizeof(arr),stdin);
//     printf("%s",arr);
//     int len =0;
//     while(arr[len] !=0){
//         len++;
//     }
//     printf("length of string is: %d",len);
//     return 0;
// }

// #include <stdio.h>
// int getLength(char arr[]);
// int main(){
//     char arr[100];
//     printf("enter a string: ");
//     fgets(arr,sizeof(arr),stdin);
//     printf("%s",arr);
//     printf("length of string is: %d",getLength(arr));
//     return 0;
// }

// #include <stdio.h>
// int wordCount(char arr[]);
// int main(){
//     char arr[100];
//     printf("enter a string: ");
//     fgets(arr,sizeof(arr),stdin);
//     printf("word count: %d\n",wordcount(arr));
//     return 0;
// }
// int wordCount(char arr[]){
//     int count=0,i=
// }

// #include <stdio.h>
// int main(){
//     int sum=0,n;
//     printf("Enter the Number: ");
//     scanf("%d",&n);
//     for (int num=1;num<=n;num++){
//         sum+=num;
//     }
//         printf("Sum of First %d digits is: %d",n,sum);
//         return 0;
// }

// #include <stdio.h>
// int main () {
// char names [5][20] = {
// "Mike",
// "Will",
// "lucas",
// "dustin",
// "Eleven"
// };
// printf (" List of names :\n") ;
// int i ;
// for ( i = 0; i < 5; i ++) {
// printf ("%d. %s\n", i + 1 , names [ i ]) ;
// }
// return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[10];
//     int len,i;
//     int positvie=0;
//     int negative=0;
//     int even=0;
//     int odd=0;
//     printf("Enter the Length of Numbers: ");
//     scanf("%d",&len);
//     for (int i=0;i<len;i++){
//         scanf("%d",&arr[i]);
//         if (len>10){
//             printf("invalid input");
//             return 1;
//         }
//         if (arr[i]>=0)
//             positvie++;
//         else
//             negative++;
//         if (arr[i]%2==0)
//             even++;
//         else
//             odd++;
//     }   
//     printf("pos is %d\n",positvie);
//     printf("negative is %d\n",negative);
//     printf("even = %d\n",even);
//     printf("odd = %d\n",odd);
//     return 0;
// }

// #include <stdio.h>
// #define max 5
// int main(){
//     int i,arr[max];
//     int sum=0;
//     float avg;
//     for (i=0;i<max;i++){
//         printf("Enter Students marks: \n");
//         scanf("%d",&arr[i]);
//         sum+=arr[i];
//     }
//     avg=(float)sum/max;
//     printf("%d\n",sum);
//     printf("%.2f\n",avg);
//     return 0;
// }

// #include <stdio.h>
// #define n 5
// int main(){
//     int i,arr[n];
//     int first,second;
//     for (i=0;i<n;i++){
//         printf("enter number: ");
//         scanf("%d",&arr[i]);
//     }
//     first=second=arr[0];
//     for (i=1;i<n;i++){
//         if (arr[i]>first){
//             second=first;
//             first=arr[i];
//         }
//         else if (arr[i]>second && arr[i]!=first){
//             second=arr[i];
//         }
//     }
//     printf("first = %d\n",first);
//     printf("second = %d\n",second);
//     return 0;
// }

// #include <stdio.h>
// #define n 6
// int main(){
//     int i,arr[n];
//     for (i=0;i<n;i++){
//         printf("Enter the number: ");
//         scanf("%d",&arr[i]);
//     }
//     printf("THE NEGATIVE NUMBERS ARE:");
//     for (i=0;i<n;i++){
//         if (arr[i]<0){
//             printf(" %d ",arr[i]);
//         }
//     }
//     return 0;
// }

// #include <stdio.h>
// #define n 10
// int main(){
//     int arr1[n],arr2[n];
//     int i;
//     printf("elements of array 1: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr1[i]);
//         arr2[i]=arr1[i];
//     }
//     printf("Elements of array 2 are:");
//     for (i=0;i<n;i++){
//         printf(" %d ",arr2[i]);
//     }
//     return 0;
// }

// #include <stdio.h>
// #define n 6
// int main(){
//     int arr[n+1],i,pos,element;
//     for (i=0;i<n;i++){
//         printf("Enter elements: ");
//         scanf("%d",&arr[i]);
//     }
//     printf("enter position: ");
//     scanf("%d",&pos);
//     printf("enter element: ");
//     scanf("%d",&element);
//     for (i=n-1;i>=pos-1;i--){
//         arr[i+1]=arr[i];
//     }
//     arr[pos-1]=element;
//     for (i=0;i<n;i++){
//         printf(" %d ",arr[i]);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[20],i,n,pos;
//     printf("enter number of elements: ");
//     scanf("%d",&n);
//     printf("enter elements: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("enter position: ");
//     scanf("%d",&pos);
//     for (i=pos-1;i<n-1;i++){
//         arr[i]=arr[i+1];
//     }
//     n--;
//     for (i=0;i<n;i++){
//         printf(" %d ",arr[i]);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[20],n,i;
//     int min=0;
//     printf("enter number of elements: ");
//     scanf("%d",&n);
//     printf("enter elemets: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for (i=n-1;i>=0;i--){
//         printf(" %d ",arr[i]);
//      }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[100],freq[100];
//     int i,j,n,count;
//     printf("enter number of elements: ");
//     scanf("%d",&n);
//     printf("enter elements: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//         freq[i]=-1;
//     }
//     for (i=0;i<n;i++){
//         count=1;
//         if (freq[i]==-1){
//             for (j=i+1;j<n;j++){
//                 if (arr[i]==arr[j]){
//                     count++;
//                     freq[j]=0;
//                 }
//             }
//                 freq[i]=count;
//         }
//     }        
//             for (i=0;i<n;i++){
//                 if (freq[i]!=0){
//                 printf("element %d is %d times in array\n",arr[i],freq[i]);
//                 }
//             }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[100],i,j,n,count;
//     printf("enter the number of elements: ");
//     scanf("%d",&n);
//     printf("enter the elements: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for (i=0;i<n;i++){
//         count=0;
//         for (j=0;j<n;j++){
//             if (arr[i]==arr[j]){
//                 count++;
//             }
//         }
//         if (count==1){
//             printf(" %d ",arr[i]);
//         }
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[100],i,j,n,count;
//     printf("enter the number of elements: ");
//     scanf("%d",&n);
//     printf("enter the elements: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for (i=0;i<n;i++){
//         count=0;
//         for (j=0;j<n;j++){
//             if (arr[i]==arr[j]){
//                 break;
//             }
//         }
//         if (i==j){
//             for (j=0;j<n;j++){
//                if (arr[i]==arr[j]){
//                 count++;
//                } 
//             }
//             if (count!=1){
//                 printf(" %d ",arr[i]);
//             }
//         }
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int arr[100],n,i,j;
//     int count,prime=0,sum=0;
//     printf("enter number of elements: ");
//     scanf("%d",&n);
//     printf("enter elements: ");
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for (i=0;i<n;i++){
//         count=0;
//         for (j=1;j<=arr[i];j++){
//            if (arr[i]%j==0){
//                count++; 
//            }
//         }
//         if (count==2){
//             printf("%d ",arr[i]);
//             prime++;
//             sum=sum+arr[i];
//         }
//     }
//     printf("\ntotal prime numbers are: %d\n",prime);
//     printf("sum of prime numbers are: %d\n",sum);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int arr1[50], arr2[50], arr3[100];
//     int n1, n2, i;
//     printf("Enter number of elements in first array: ");
//     scanf("%d",&n1);
//     printf("Enter elements of first array:\n");
//     for(i=0;i<n1;i++){
//         scanf("%d",&arr1[i]);
//     }
//     printf("Enter number of elements in second array: ");
//     scanf("%d",&n2);
//     printf("Enter elements of second array:\n");
//     for(i=0;i<n2;i++){
//         scanf("%d",&arr2[i]);
//     }
//     for(i=0;i<n1;i++){
//         arr3[i] = arr1[i];
//     }
//     for(i=0;i<n2;i++){
//         arr3[n1 + i] = arr2[i];
//     }
//     printf("Merged array is:\n");
//     for(i=0;i<n1+n2;i++){
//         printf("%d ",arr3[i]);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int n,count=0;
//     scanf("%d",&n);
//     while (n!=0){
//         n=n/10;
//         count++;
//     }
//     printf("%d",count);
//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int num,last;
//     scanf("%d",&num);
//     last=num%10;
//     while (num>=10){
//         num=num/10;
//     }
// }

// #include <stdio.h>
// int main(){
//     int num,last,reverse=0;
//     scanf("%d",&num);
//     while (num!=0){
//         last=num%10;
//         reverse=reverse*10+last;
//         num=num/10;
//     }
//     printf("%d",reverse);
//     return 0;
// }

// #include <stdio.h>
// void square(int num){
//     num=num*num;
//     printf("inside square(): num = %d\n",num);
// }
// int main(){
//     int a=5;
//     printf("before calling sqaure(): a = %d\n",a);
//     square(a);
//     printf("after calling square(): a = %d\n",a);
//     return 0;
// }

// #include <stdio.h>
// void swap(int x, int y){
//     int temp=x;
//     x=y;
//     y=temp;
//     printf("inside swap(): x=%d, y=%d\n",x,y);
// }
// int main(){
//     int a=10,b=20;
//     printf("before swap(): a=%d, b=%d\n",a,b);
// }

// #include <stdio.h>
// void square(int *ptr){
//     *ptr=(*ptr)*(*ptr);
//     printf("inside square(): *ptr=%d\n");
// }
// int main(){
//     int a=5;
//     printf("before calling(): a=%d\n");
//     square(&a);
//     printf("after calling(): a=%d\n");
//     return 0;
// }

// #include <stdio.h>
// #include <math.h>
// struct point {
//     int x;
//     int y;
// };
// struct line {
//     struct point p1;
//     struct point p2;
// };
// int main(){
//     float distance;
//     struct line 1;
//     printf("Enter p1 (x and y)\n");
//     scanf("%d%d",&1.p1.x,&1.p2.y);
//     printf("Enter p2 (x and y)\n")
// }

// #include <stdio.h>
// int main(){
//     union value {
//         int i;
//         char c;
//     };
//     union value v;
//     v.i=10;
//     v.c='a';
//     printf("values of union are %d and %c\n",v.i,v.c);
//     return 0;
// }