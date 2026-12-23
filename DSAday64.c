#include<stdio.h>
int main(){
    int n, target, i,j,temp;
    scanf("%d", &n);
    int a[n];
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    scanf("%d",&target);
    for(i =0; i<n-1;i++){
        for(j =0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                temp =a[j];
                a[j] =a[j+1];
                a[j+1]= temp;
            }
        }
    }
    i= 0;
    j=n-1;
    while(i<j) {
        int sum=a[i]+a[j];
        if(sum == target){
            printf("TRUE\n");
            return 0;
        }
        else if(sum<target)
            i++;
        else
            j--;
    }
    printf("FALSE\n");
    return 0;
}