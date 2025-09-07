#include <stdio.h>

int main(){
    int i,v,a[100],n;
    printf("Enter Array Size :");

    scanf("%d",&n);

    printf("Enter Array Values: ");
    for(int m=0; m<n; m++){
        scanf("%d", &a[m]);
    }
    printf("Enter The Position You Wanna Insert:");
    scanf("%d", &i);
    i = i - 1;
    printf("Enter The Value You Wanna Insert:");
    scanf("%d", &v);
    for(int j = n; j>i; j--){
        a[j]=a[j-1];
    }
    a[i] = v;
    printf("New Array is :");

    for(int k=0; k<n+1; k++){
        printf("%d ", a[k]);
    }

    return 0;
}
