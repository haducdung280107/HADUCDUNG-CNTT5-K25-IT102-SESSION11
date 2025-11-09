#include<stdio.h>
int main(){
    int a,b;
    int flag=0;
    printf ("nhap so phan tu vao mang");
    scanf ("%d",&a);
    int arr[100];
    for(int i=0;i<a;i++){
    printf ("nhap phan tu vao mang");
    scanf ("%d",&arr[i]);
    }
    printf ("nhap so can tim");
    scanf ("%d",&b);
    for(int i=0;i<a;i++){
        if(arr[i]==b){
            printf("tim thay vi tri : %d\n",i);
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf ("khong tim thay\n");
    }
    return 0;
}