#include <stdio.h>
/*CONSTANTS*/
#define GROUP_NUMBER "G01"
#define STAGE_NAME "Nakasero Lower Market Boda Stage"
/*Distance(km) and fares (UGX)*/
#define SHORT_MAX_KM 3.0
#define MEDIUM_MAX_KM 8.0

#define SHORT_FARE 2000.0
#define MEDIUM_FARE 4000.0
#define LONG_FARE 7000.0
/*Night surcharge rules (24 hours)*/
#define NIGHT_START_HOUR 20
#define  NIGHT_SURCHARGE 1000.0 
/*Client extensions*/
#define LUGGAGE_FEE 1000.0
#define RETURN_DISCOUNT_RATE 0.10

int main(void){
    double distance;
    int start_hour;
    int has_luggage;
    int is_return;

    double base_fare;
    double night_charge = 0.0;
    double luggage_charge = 0.0;
    double subtotal;
    double return_discount = 0.0;
    double total_fare;
    const char *band_label;
    printf("======================================================");
    printf("    BODA-BODA STAGE FARE CALCULATOR     ");
    printf("Stage: %-38s", STAGE_NAME);
    printf("Group: %s\n", GROUP_NUMBER);
    printf("======================================================");
    
    printf("Enter distance (km): ");
    if (scanf("%lf", &distance) != 1 || distance <= 0.0) {
        printf("Invalid input for distance. Please enter a positive number.\n");
        return 1;

    }
    printf("Enter trip start hour(0 to 23):");
    if (scanf("%d", &start_hour) != 1 || start_hour < 0 || start_hour >23){
        printf("Invalid input: Start hour must be an integer between 0 and 23\n");
        return 1;
    }
    printf("Carrying heavy luggage?(1=Yes, 2=No):");
    if (scanf("%d",&has_luggage)!=1 || (has_luggage != 0 && has_luggage!=1)){
        printf("Invalid input: Enter 1 for Yes or 0 for No.\n");
        return 1;
    }
    printf("Is this a return trip?(1=Yes, 2=No):");
    if (scanf("%d",&is_return)!=1 || (is_return != 0 && is_return!=1)){
        printf("Invalid input: Enter 1 for Yes or 0 for No.\n");
        return 1;
    }
 /*Distance Band*/
    if(distance<=SHORT_MAX_KM){
        base_fare = SHORT_FARE;
        band_label = "Short Distance";
    }
    else if(distance<=MEDIUM_MAX_KM){
        base_fare = MEDIUM_FARE;
        band_label = "Medium Distance";
    }
    else{
        base_fare = LONG_FARE;
        band_label = "Long Distance";
    }
/*Night Surcharge Check*/
    if(start_hour>=NIGHT_START_HOUR){
    night_charge=NIGHT_SURCHARGE;
}
/*Client Extensions Calculation*/
    if(has_luggage==1){
        luggage_charge=LUGGAGE_FEE;
    }
    subtotal=base_fare+night_charge+luggage_charge;
    if (its_return==1) 
    {
    return_discount = subtotal * RETURN_DISCOUNT_RATE;
    }
    total_fare= subtotal - return_discount;

}