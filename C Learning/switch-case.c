// requrements //
# include <stdio.h>



// MAIN //
int main(){

    // variables //
    int day = 0;


    // input //
    printf("Enter a number(1-7) : \a");
    scanf("%d", &day);


    // switch case //
    switch (day){
        case 1:
            printf("Saturday");
        
        case 2:
            printf("Sonday");

        case 3:
            printf("M");

        case 4:
            printf("Teu");

        default:
            printf("no no...");
    }
    return 0;
}