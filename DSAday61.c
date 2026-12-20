#include <stdio.h>
void quickSort(int a[],int low,int high) {
    int i,j,pivot,t;
    if (low>= high)
        return;
    pivot =a[high];
    i =low;
    for (j =low;j<high;j++) {
        if (a[j] < pivot) {
            t =a[i];
            a[i] =a[j];
            a[j]=t;
            i++;
        }
    }
    t =a[i];
    a[i] =a[high];
    a[high] = t;
    quickSort(a,low, i - 1);
    quickSort(a,i+1,high);
}
int main(){
    int a[6],i;
    for (i=0;i<6;i++)
        scanf("%d",&a[i]);
    quickSort(a,0,5);
    for (i = 0;i<6;i++)
        printf("%d ",a[i]);
        printf("\n");
    return 0;
}