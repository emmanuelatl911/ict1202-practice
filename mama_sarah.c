#include<stdio.h>
#define ROLEX_PRICE 2000 
#define EGG_PRICE 500
#define PACKING_PRICE 200
int main ( )
{
	int rolex = 0, eggs =0 ,takeaway = 0;
	int rolex_cost,eggs_cost , packing , total;
	printf("number of rolex:");
	scanf("%d" ,&rolex);
	printf("number of eggs:");
	scanf("%d" ,&eggs);
	printf("Takeaway (1=yes , 0= no):");
	scanf("%d" , &takeaway);
	rolex_cost = rolex *ROLEX_PRICE ;
	eggs_cost = eggs * EGG_PRICE ;
	packing = takeaway * PACKING_PRICE ;
	total =rolex_cost + eggs_cost + packing ;
	return 0;
	
}
