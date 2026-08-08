#include<stdio.h>
#include<math.h>
main()
{
	float MS, HSD, perUnitPriceMS, perUnitPriceHSD, FD, Extra, Bank;
	unsigned int UnitsMS, UnitsHSD; 
	float MSandHSD, total, prevT, diff, percent;
	
	printf("Enter per unit price of MS : ");
    scanf("%f",&perUnitPriceMS);
    printf("Enter per unit price of HSD : ");
    scanf("%f",&perUnitPriceHSD);
	printf("Enter units of MS : ");
    scanf("%u",&UnitsMS);
    printf("Enter units of HSD : ");
    scanf("%u",&UnitsHSD);
    
    MS = UnitsMS*perUnitPriceMS;
    HSD = UnitsHSD*perUnitPriceHSD;
    
    printf("MS = %.2f \n",MS);
    printf("HSD = %.2f \n",HSD);
    MSandHSD = MS + HSD;
    printf("MS + HSD = %.2f \n",MSandHSD);
    
    printf("Enter FD : ");
    scanf("%f",&FD);
    printf("Enter Bank : ");
    scanf("%f",&Bank);
    printf("Enter Extra : ");
    scanf("%f",&Extra);
    
    total = FD + Extra + Bank + MSandHSD;
    printf("Total = %.2f \n",total);
    
    printf("Enter previous month's total : ");
    scanf("%f",&prevT);
    diff = total - prevT;
    if(diff>0)
    	printf("Profit = %.2f \n",diff);
    else
    	printf("Loss = %.2f \n",diff);
    
    percent = abs(diff)/total*100;
    printf("Profit or Loss percent = %.2f%% \n",percent);
}
