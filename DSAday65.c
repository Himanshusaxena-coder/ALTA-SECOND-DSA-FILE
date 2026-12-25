#include <stdio.h>
int main(){
    int n,i,j,temp;
    printf("Enter size = ");
    scanf("%d",&n);
    int a[n];      
    printf("Enter elements = ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    i =0;
    j= n-1;
    while(i<j){
        if(a[i]<0)
            i++;
        else if(a[j]>=0)
            j--;
        else{
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
            i++;
            j--;
        }
    }
    printf("Rearranged array = ");
    for(i=0;i<n;i++)
        printf("%d ", a[i]);
        printf("\n");
    return 0;
}