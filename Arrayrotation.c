#include <stdio.h>

void reverse(int *start,int *end)
{
	int c;
   while(start<end)
    {
        c = *end;
        *end = *start;
        *start = c;

        start++;
        end--;
    }
}

void leftrotation(int *a,int n,int k)
{
    k = k % n;

    reverse(a, a + k - 1);
    reverse(a + k, a + n - 1);
    reverse(a, a + n - 1);
}

int main()
{
	int n,k;
	scanf("%d %d",&n,&k);
	int a[n];
	int *p=a;
	for(int i=0;i<n;i++)
	{
		scanf("%d",p+i);
	}
	leftrotation(a,n,k);
	for(int i=0;i<n;i++)
	{
		printf("%d",*(p+i));
	}
	return 0;
}
