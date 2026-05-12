// #include <stdio.h>
// int main(){
//     int marks[5];
//     marks[0]=34;
//     printf("marks of student 1 is %d\n",marks[0]);
//     marks[0]=454;
//     printf("marks of student 1 is %d\n",marks[0]);
//    return 0;
// }

// class marks average::
// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter the number of students: ");
//     scanf("%d", &n);
//     int marks, sum = 0;
//     for (int i = 1; i <= n; i++) {
//         printf("Enter marks of student %d: ", i);
//         scanf("%d", &marks);
//         sum += marks;
//     }
//     float avg = (float)sum / n;
//     printf("Average of students' marks is %.2f\n", avg);
//     return 0;
// }

// Tallest student::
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
//         if (count==2){
//             count++;
//             printf(" %d ",count);
//         }
//     }
//     return 0;
// }