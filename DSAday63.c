#include <stdio.h>
int main(){
    int a[100],n,k,i,j,t;
    printf("Enter size= ");
    scanf("%d",&n);
    printf("Enter array elements= ");
    for(i =0;i<n;i++)
        scanf("%d",&a[i]);
    printf("Enter k= ");
    scanf("%d",&k);
    for(i = 0;i<n;i++) {
        for(j =i+1;j<n;j++) {
            if(a[i]>a[j]){
                t =a[i];
                a[i] =a[j];
                a[j] =t;
            }
        }
    }
    if(k >=1 &&k<=n)
        printf("%d",a[k-1]);
    else
        printf("Invalid k");
        printf("\n");
    return 0;
}