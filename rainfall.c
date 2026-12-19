#include <stdio.h>
int main()
{
    int rain, crop_code;

    printf("PLANTING ADVISOR\n");

    printf("Enter Rainfall reading from last week (mm, 0 to 300): ");
    if(scanf("%d", &rain) != 1 || rain < 0 || rain > 300)
    {
        printf("Rainfall must be 0 to 300.\n");
        return 1;
    }

    if(rain >= 0 && rain <= 9 )
         {
            printf("Too dry: do not plant. Water young plants.\n");
         }
    else if(rain >= 10 && rain <= 24 )
         {
            printf("Light rain: plant only if you can water.\n");
         }
    else if(rain >= 25 && rain <= 60 )
         {
            printf("Good rain: plant now.\n");
         }
    else if(rain >= 61 && rain <= 300 )
         {
            printf("Light rain: plant only if you can water.\n");
         }
    else{
            printf("Invalid Input!!!\tEnter Rainfall reading (mm, 0 to 300)\n");
        }

    printf("Enter Crop code\t1-Maize\t2-Beans\t3-Coffee\t4-Matooke: ");
    scanf("%d", &crop_code);


    switch(crop_code)
    {
        case 1:
            printf("Tip: weed the maize after 3 weeks.\n");

        break;

        case 2:
            printf("Tip: beans must not stand in water.\n");

        break;

        case 3:
            printf("Tip: mulch around the coffee trees.\n");

        break;

        case 4:
            printf("Tip: remove extra matooke suckers.\n");

        break;

        default:
            printf("Invalid Input!!!\tEnter options 1-4\n");

    }


    return 0;

}
