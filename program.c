# include <stdio.h>

int main(void)
{
    double neededCement;
    int bagsOfCement = 0;
    int priceForCement = 45;
    int weightOfOneBagCement = 120;
    
    scanf("%lf", &neededCement);
    
    for ( neededCement; neededCement > 0; neededCement = neededCement - weightOfOneBagCement)
    {
        /* code */
        bagsOfCement = bagsOfCement + 1;
    }
    
    
    int result = bagsOfCement * priceForCement;
    printf("%d\n", result);
    
    return 0;
}


/*
Solution has written by instructors


#include <stdio.h>

int main(void) {
	double cement;
	int bags;
	scanf("%lf", &cement);
	bags = cement/120 + 1; //we know that the amount of cement is not a multiple of 120
	printf("%d", bags*45);
	return(0);
}


*/