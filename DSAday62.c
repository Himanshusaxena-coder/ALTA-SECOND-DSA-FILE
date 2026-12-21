#include <stdio.h>
int merge(int a[], int low,int mid,int high) {
    int i = low,j =mid+1,k =0;
    int temp[5];
    int count =0;
    while(i <= mid&&j<=high) {
        if(a[i] <= a[j]){
            temp[k++]=a[i++];
        }
        else{
            temp[k++] =a[j++];
            count +=mid -i+1;
        }
    }
    while(i<=mid)
        temp[k++] =a[i++];
    while(j<=high)
        temp[k++]= a[j++];
    for(i = low,k =0;i<=high;i++,k++)
        a[i]=temp[k];
    return count;
}
int mergeSort(int a[], int low, int high){
    int mid, count = 0;
    if(low < high){
        mid = (low + high)/2;
        count += mergeSort(a, low,mid);
        count += mergeSort(a,mid + 1,high);
        count += merge(a, low,mid,high);
    }
    return count;
}
int main() {
    int a[4],i,count;
    printf("Enter 4 elements: ");
    for(i =0;i <4;i++)
        scanf("%d",&a[i]);
    count=mergeSort(a,0, 3);
    printf("Inversion Count: %d",count);
    printf("\n");
    return 0;
}