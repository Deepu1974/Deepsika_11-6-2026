#include <stdio.h>
#define SIZE sizeof(int)*8
int main()
{
	int n,m,c=0,t=0;
	scanf("%d",&n);
	// Leading zeros
	int msb=1<<(SIZE-1);  //mask with MSB set
	while((n&msb)==0)
	{
		c++;
		n=n<<1;  //shift left to get the next bit in msb
	}
	//trailing zeros
	scanf("%d",&m);
	int lsb=1;        //msk with LSB set
	while((m&lsb)==0)
	{
		t++;
		m=m>>1;      ///shift right to get the next bit in msb
	}
	printf("%d\n%d",c,t);
}
