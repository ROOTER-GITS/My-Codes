#include <stdio.h>

// int main(){

//این کد مثال آرایه یک بعدی هس که کامنتش کردم که کار نکنه ، شما کپی کن ببر تو یه فایل دیگه اجراش کن (؛
//     int count[15]={0},i,n,code;

//     printf("Enter n : ");
//     scanf("%d",&n);

//     while (i<n)
//     {
//     printf("Enter code :");
//     scanf("%d",&code);
//     count[code]++;
//     i++; 
//     }
//     for (i=1;i<=15;i++){
//         printf(" %d \n",count[i-1]);
//     }

//     return 0 ;
// }








int main(){

    int n;

    printf("Enter n : ");
    scanf("%d",&n);

    int student[15][n+1], count[15]={0};
    int i=1, j, id, code;

    while(i<=n)
    {
        printf("Enter id : ");
        scanf("%d",&id);

        printf("Enter code (1-15) : ");
        scanf("%d",&code);

        code--;

        if(code<0 || code>=15){
            printf("Invalid code!\n");
            continue;
        }

        count[code]++;
        student[code][count[code]] = id;

        i++;
    }

    i=0;

    while(i<15)
    {
        printf("\nCode %d : ",i+1);

        j=1;

        while(j<=count[i])
        {
            printf("%d\n",student[i][j]);
            j++;
        }

        i++;
    }

    return 0;
}
