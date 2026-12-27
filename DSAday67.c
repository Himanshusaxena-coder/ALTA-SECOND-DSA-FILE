#include<stdio.h>
int main(){
    int n,k,arr[100], hash[100]={0};
    printf("Enter size = ");
    scanf("%d",&n);
    printf("Enter array = ");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter k = ");
    scanf("%d",&k);
    for(int i=0;i<n;i++){
        int x=arr[i];
        if(x >=k&& hash[x-k])
            printf("(%d , %d)\n",x-k,x);
        if(x+k <100 &&hash[x+k])
            printf("(%d , %d)\n",x,x+k);
        hash[x]=1;
    }
    return 0;
}

