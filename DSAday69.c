#include <stdio.h>
int main(){
    int n,target,sum=0,left=0;
    printf("Enter array size = ");
    scanf("%d",&n);
    int a[n];
    printf("Enter array elements = ");
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("Enter target = ");
    scanf("%d", &target);
    for(int right=0;right<n;right++){
        sum +=a[right];
        while(sum>target){
            sum-=a[left];
            left++;
        }
        if(sum==target){
            printf("Subarray Found from Index %d to %d\n", left,right);
            return 0;
        }
    }
    printf("Subarray not Found\n");
    return 0;
}