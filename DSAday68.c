#include<stdio.h>
int main(){
    int n,m,arr[100],temp,min;
    printf("Enter size = ");
    scanf("%d", &n);
    printf("Enter packets = ");
    for(int i =0;i <n;i++)
        scanf("%d",&arr[i]);
    printf("Enter students = ");
    scanf("%d",&m);
    if(m<= 0||m>n){
        printf("Invalid input");
        return 0;
    }
    for(int i =0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                temp =arr[i];
                arr[i]= arr[j];
                arr[j]= temp;
            }
        }
    }
    min =arr[m-1]-arr[0];
    for(int i=1;i <=n-m;i++){
        int diff=arr[i+m-1]-arr[i];
        if(diff<min)
            min=diff;
    }
    printf("Minimum Difference = %d", min);
    printf("\n");
    return 0;
}