// // You are using GCC
// #include<stdio.h>

// // int array1(int* arr1,int s1,int key){
    
// //     for(int k=0;k<s1;k++){
// //         if(arr1[k]==key){
// //             return 1;
// //         }
// //     }
// //     return 0;
// // }


// // void merge(int* arr1, int s1, int s2, int* arr2,int* mergedarr){
    
// //     int index=0;
// //     for(int i=0;i<s1;i++){
// //         mergedarr[index++]=arr1[i];
// //     }
// //     for(int j=0;j<s2;j++){
// //         if(!array1(arr1,s1,arr2[j])){
// //             mergedarr[index++]=arr2[j];
// //         }
// //     }
// // }

// // void sorting(int* arr,int s2,int s1){
    
// //     int swap;
    
// //     for(int x=0;x<s1+s2-1;x++){
// //         for(int m=0;m<s1+s2-x-1;m++){
// //             if(arr[m]>arr[m+1]){
// //                 swap=arr[m];
// //                 arr[m]=arr[m+1];
// //                 arr[m+1]=swap;
// //             }
// //         }
// //     }
    
// //     for(int n=0;n<s1;n++){
// //         printf("%d ",arr[n]);
// //     }
    
// //     printf("\n");
    
// //     for(int x=s1;x<s1+s2;x++){
// //         printf("%d ",arr[x]);
// //     }
    
    
// // }
// // int main(){
// //     int s1,s2;
// //     scanf("%d",&s1);
// //     int arr1[s1];
// //     for(int i=0;i<s1;i++){
// //         scanf("%d",&arr1[i]);
// //     }
// //     scanf("%d",&s2);
// //     int arr2[s2];
// //     for(int j=0;j<s2;j++){
// //         scanf("%d",&arr2[j]);
// //     }
// //     int mergedarr[s1+s2];
// //     int merge_size=0;
    
// //     merge(arr1,s1,s2,arr2,mergedarr);
// //     sorting(mergedarr,s2,s1);
    
// // }

// // ===========================================================================================================


// // You are using GCC
// // #include<iostream>
// // using namespace std;

// int great(int s1, int s2){
//     if(s1>s2){
//         return s1;
//     }
//     else{
//         return s2;
//     }
// }
// void addarr(int* arr1, int* arr2, int s1, int s2, int* mergedarr){
    
//     int x=great(s1,s2);

//     for(int i=0;i<x;i++){
//         int val1=(i<s1)? arr1[i]:0;
//         int val2=(i<s2)? arr2[i]:0;
//         mergedarr[i]=val1+val2;
//     }
// }
// int main(){
//     int s1,s2;
//     scanf("%d",&s1);
//     int arr1[s1];
//     for(int i=0;i<s1;i++){
//         scanf("%d",&arr1[i]);
//     }
//     scanf("%d",&s2);
//     int arr2[s2];
//     for(int j=0;j<s2;j++){
//         scanf("%d",&arr2[j]);
//     }
//     int mergedarr[great(s1,s2)];
//     addarr(arr1,arr2,s1,s2,mergedarr);
//     for(int l=great(s1,s2)-1;l>=0;l--){
//         printf("%d ",mergedarr[l]);
//     }
// }

// // =============================================================================================

// // #include<stdio.h>
// void sorting(int* arr,int s){
//     int swap;
//     for(int m=0;m<s-1;m++){
//         for(int n=0;n<s-m-1;n++){
//             if(arr[n]>arr[n+1]){
//                 swap=arr[n];
//                 arr[n]=arr[n+1];
//                 arr[n+1]=swap;
//             }
//         }
//     }
//     for(int i=s-1;i>=0;i--){
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
// }
// void merge(int* arr1,int* arr2, int* arr3, int s1, int s2, int s3, int* mergedarr){
//     int index=0;
//     for(int i=0;i<s1;i++){
//         mergedarr[index++]=arr1[i];
//     }
//     for(int j=0;j<s2;j++){
//         mergedarr[index++]=arr2[j];
//     }
//     for(int k=0;k<s3;k++){
//         mergedarr[index++]=arr3[k];
//     }
// }
// int main(){
//     int lim;
//     scanf("%d",&lim);
//     int s1,s2,s3;
//     scanf("%d",&s1);
//     int arr1[s1];
//     for(int i=0;i<s1;i++){
//         scanf("%d",&arr1[i]);
//     }
//     scanf("%d",&s2);
//     int arr2[s2];
//     for(int j=0;j<s2;j++){
//         scanf("%d",&arr2[j]);
//     }
//     scanf("%d",&s3);
//     int arr3[s3];
//     for(int k=0;k<s3;k++){
//         scanf("%d",&arr3[k]);
//     }
//     int mergedarr[s1+s2+s3];
//     merge(arr1,arr2,arr3,s1,s2,s3,mergedarr);
//     sorting(mergedarr,s1+s2+s3);
// }


// // =========================================================================================================================


// // You are using GCC
// // #include<stdio.h>
// // #include<string.h>

// int main(){
//     char sentence[2500];
    
//     fgets(sentence,sizeof(sentence),stdin);
//     int count=0;
//     int inWord=0;
//     for(int i=0;sentence[i]!='\0';i++){
//         if(sentence[i]!=' ' && sentence[i]!='\t' && sentence[i]!='\n'){
//             if(!inWord){
//                 count++;
//                 inWord=1;
//             }
//         }
//         else{
//             inWord=0;
//         }

//     }
        
//     printf("%d",count);
// }


// // ================================================================================================================

// // You are using GCC
// // #include<stdio.h>
// #include<stdlib.h>
// #include<string.h>

// int main(){
//     char str[1000];
//     fgets(str,1000,stdin);
//     char key[50];
//     scanf("%s",key);
    
//     if (strstr(str,key)){
//         printf("The word '%s' is present in the given sentence.",key);
//     }
//     else{
//         printf("The word '%s' is not present in the given sentence.",key);
//         // printf("Not Found");
//     }
// }

// ==============================================================================================================

// #include<stdio.h>

// int main(){
//     int n;
//     scanf("%d",&n);

//     int sum=0;
//     int base=1;
//     for(int i=n;n>0;n=n/10){
//         int n1;
//         n1=n%10;
        
//         if(n1==1){
//             sum=sum+base;
//         }
//         base=base*2;
//     }
//     printf("Decimal: %d",sum);
// }


// ===============================================================================================================================

// You are using GCC

// #include<stdio.h>
// #include<string.h>

// void merge(char arr1[][200],char arr2[][200], int s1,int s2, char mergedarr[][200]){
//     int index=0;
    
//     for(int i=0;i<s1;i++){
//         // mergedarr[index++]=arr1[i];
//         strcpy(mergedarr[index++],arr1[i]);
//     }
//     for(int j=0;j<s2;j++){
//         // mergedarr[index++]=arr2[j];
//         strcpy(mergedarr[index++],arr2[j]);
//     }
//     for(int k=0;k<s1+s2;k++){
//         printf("%s",mergedarr[k]);
//     }
    
    
// }

// int main(){
//     int s1;
//     scanf("%d",&s1);
//     getchar();
//     char arr1[s1][200];
    
//     for(int i=0;i<s1;i++){
//         fgets(arr1[i],sizeof(arr1[i]),stdin);
//     }
//     int s2;
//     scanf("%d",&s2);
//     getchar();
//     char arr2[s2][200];
    
//     for(int j=0;j<s2;j++){
//         fgets(arr2[j],sizeof(arr2[j]),stdin);
//     }
    
//     char mergedarr[s1+s2][200];
//     merge(arr1,arr2,s1,s2,mergedarr);
    
// }

// ================================================================================================================================



