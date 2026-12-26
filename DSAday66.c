#include<stdio.h>
int main(){
    int n,arr[100],l=0,r,temp;
    printf("Enter size = ");
    scanf("%d", &n);
    printf("Enter array elements = ");
    for(int i= 0;i <n;i++)
        scanf("%d",&arr[i]);
    r=n-1;
    while(l<r) {
        if(arr[l]==0)
            l++;
        else if(arr[r]==1)
            r--;
        else{
            temp=arr[l];
            arr[l]=arr[r];
            arr[r]=temp;
            l++;
            r--;
        }
    }
    printf("Sorted array: ");
    for(int i= 0;i<n;i++)
        printf("%d ",arr[i]);
        printf("\n");
    return 0;
}



