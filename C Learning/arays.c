# include <stdio.h>

int main(){

int A[2]={1,2};
int n=2;
int i;

for (i=1;i<=n;i++){
    printf("%d",&A[(i-1)]);
}
return 0;
}