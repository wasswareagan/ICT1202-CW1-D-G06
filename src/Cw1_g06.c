#include <stdio.h>

//Constants
#define RATE_BAND_1 300000      // UGX for 1 to 50 guests
#define RATE_BAND_2 650000      // UGX for 51 to 150 guests
#define RATE_BAND_3 1200000     // UGX for 151 to 300 guests
#define RATE_BAND_4 2000000
#define WEEKEND_PREMIUM_RATE 0.25 // 25% surcharge for Saturday/Sunday
#define MIN_GUESTS 1
#define MAX_GUESTS 1000

int main(void)
{
    //introduction
    printf("CASE 31: EVENT AND VENUE HIRE\n");
    printf("CLIENT: SMALL EVENTS COMPANY\n");
    printf("GROUP 6\n");
    printf("============================\n");


    //Declare Variables
    int guests;
    int isWeekend;
    int hallHire;
    int weekendPremium;
    int totalCost;

    //date variables
    int day,month,year;

    //Adding a date ie 2/06/26
    printf("\nEnter booking date (DD MM YYYY):");
    scanf("%d %d %d",&day,&month,&year);

    //Number of guests
    printf("\nEnter number of guests (1 to 1000): ");
    scanf("%d",&guests);

    // Weekend booking
    printf("Is this a weekend booking (1 = yes, 0 = no): ");
    scanf("%d",&isWeekend);

    //Process: Determine Base Hall Hire by Guest Band
    if (guests >= 1 && guests <= 50)
    {
        hallHire = RATE_BAND_1;
    } else if (guests >= 51 && guests <= 150)
    {
        hallHire = RATE_BAND_2;
    } else if (guests >= 151 && guests <= 300)
    {
        hallHire = RATE_BAND_3;
    } else
    {
        hallHire = RATE_BAND_4;
    }

     //Process: Calculate Weekend Premium
    if (isWeekend == 1)
    {
        weekendPremium = hallHire * WEEKEND_PREMIUM_RATE;
    } else
    {
        weekendPremium = 0;
    }

    //Process: Compute Total Venue Hire Cost
    totalCost = hallHire + weekendPremium;

    //Errors and outputs
    //Validate guest and weekend input
    if (isWeekend  != 0 && isWeekend != 1 && (guests < MIN_GUESTS || guests > MAX_GUESTS))
    {
        printf("\nError: Number of guests must be a whole number between 1 and 1,000.\n");
        printf("Error: Enter 1 for yes or 0 for no.\n");
    }

    //Validate guest input
    else if(guests < MIN_GUESTS || guests > MAX_GUESTS )
    {
      printf("\nError: Number of guests must be a whole number between 1 and 1,000.\n");
    }
    //Validate weekend input
    else if(isWeekend  != 0 && isWeekend != 1)
    {
      printf("\nError: Enter 1 for yes or 0 for no.\n");
    }
    //Output receipts
    else
    {
        printf("\n--- EVENT AND VENUE HIRE ---\n");
        //feature 1
        printf("\nReceipt no: \t  DG6%dCW1%dWG6\n", guests, isWeekend);
        printf("Booking date is:  %d/%d/%d\n",day,month,year);
        printf("Number of Guests: %d\n", guests);
        printf("Weekend Booking:  %s\n", isWeekend == 1 ? "Yes" : "No");
        printf("Base Hall Hire:   UGX %d\n", hallHire);
        printf("Weekend Premium:  UGX %d\n", weekendPremium);
        printf("------------------------------------\n");
        printf("Total Cost:       UGX %d\n", totalCost);
    }


    return 0;
}
