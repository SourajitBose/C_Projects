#include<stdio.h>
int gcd(int,int);
int lcm(int,int);
/*  Rules:
1. Commutativity:
	gcd(a,b) = gcd(b,a)
	lcm(a,b) = lcm(b,a)
2. Associativity
	gcd(a,b,c) = gcd(a,gcd(b,c))
	lcm(a,b,c) = lcm(a,lcm(b,c))
3. Edge Cases with 0:
	gcd(a,b,c,...,0,0,0,...) = gcd(a,b,c,...)  Exclude the 0's
	lcm(a,b,c,...,0,0,0,...) = 0
4. All 0's:
	gcd(0,0,...) = 0
	lcm(0,0,...) = 0
*/
main()
{
	int i,p,q,r,g;
	printf("\nEnter the first number: \n");
	scanf("%d",&p);
	printf("\nEnter the second number: \n");
	scanf("%d",&q);
	printf("\nEnter the third number: \n");
	scanf("%d",&r);
	if(p == 0 || q == 0 || r == 0){			//Edge cases
		if(p == 0 && q == 0)
			g = r;
		else if(q == 0 && r == 0)
			g = p;
		else if(p == 0 && r == 0)
			g = q;
		else if(p == 0)
			g = gcd(q,r);
		else if(q == 0)
			g = gcd(p,r);
		else if(r == 0)
			g = gcd(p,q);
		else 					// p = q = r = 0
			g = 0;
		printf("The GCD of %d,%d and %d is = %d\n",p,q,r,g);
		printf("The LCM of %d, %d and %d is = 0\n",p,q,r);
	}
	else{
	printf("The GCD of %d, %d and %d is = %d\n",p,q,r,gcd(gcd(p,q),r));
	printf("The LCM of %d, %d and %d is = %d\n",p,q,r,lcm(lcm(p,q),r));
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
