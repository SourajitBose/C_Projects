#include<stdio.h>
int gcd(int,int);
int lcm(int,int);
main()
{
	int i,p,q;
	printf("\nEnter the first number: \n");
	scanf("%d",&p);
	printf("\nEnter the second number: \n");
	scanf("%d",&q);
	if(p == 0 || q == 0){
		printf("The GCD of %d and %d is = %d\n",p,q,(p == 0)?q:p);
		printf("The LCM of %d and %d is = 0\n",p,q);
	}
	else{
	printf("The GCD of %d and %d is = %d\n",p,q,gcd(p,q));
	printf("The LCM of %d and %d is = %d\n",p,q,lcm(p,q));
	}	
}
int gcd(int p,int q)
{
	if(p>q)
		return gcd(p-q,q);
	else if(p<q)
		return gcd(p,q-p);
	else
		return p;
}
int lcm(int p,int q)
{
	return (p*q/gcd(p,q));
}
