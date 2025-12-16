#include<bits/stdc++.h>
using namespace std;
long long n,a[1000009],q,L,R,b[50009][39],S,S2,c[50009][32][32],s[100009];
unsigned long long ans;
struct Queue_
{
	long long head,tail,Q[1000009][2];
	void push(long long x,long long y)
	{
		while(tail>head&&Q[tail][0]<x)--tail;
		++tail;
		Q[tail][0]=x;
		Q[tail][1]=y;
	}
	void pop()
	{
		++head;
	}
	void init()
	{
		head=0;
		tail=0;
	}
	bool empty()
	{
		if(head==tail)return true;
		return false;
	}
};
Queue_ q1;
long long mmax(long long x,long long y)
{
	if(x>y)return x;
	return y;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=32;++i)
	{
		if(i>n)break;
		q1.init();
		S=0;
		for(int j=1;j<i;++j)
		{
			S+=a[j];
		}
		for(int j=1;j<=n;++j)
		{
			if(j+i-1<=n)
			{
				S+=a[j+i-1];
				q1.push(S,j+i-1);
			}
			if(q1.Q[q1.head+1][1]<j)q1.pop();
			b[j][i]=q1.Q[q1.head+1][0];
		}
	}
	for(int i=1;i<=n;++i)
	{
		for(int j=1;j<=32;++j)
		{
			c[i][j-1][j-1]=b[i][j];
			for(int k=j+1;k<=32;++k)
			{
				c[i][j-1][k-1]=mmax(c[i][j-1][k-2],b[i][k]);
			}
		}
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;++i)
	{
		scanf("%lld%lld",&L,&R);
		if(R<=32)
		{
			ans=0;
			for(int j=1;j<=n;++j)
			{
				ans^=(unsigned long long)(j*c[j][L-1][R-1]);
			}
			printf("%llu\n",ans);
		}
		else
		{
			for(int j=L;j<=R;++j)
			{
				q1.init();
				S=0;
				for(int k=1;k<j;++k)
				{
					S+=a[k];
				}
				for(int k=1;k<=n;++k)
				{
					if(k+j-1<=n)
					{
						S+=a[k+j-1];
						q1.push(S,k+j-1);
					}
					if(q1.Q[q1.head+1][1]<k)q1.pop();
					s[k]=mmax(s[k],q1.Q[q1.head+1][0]);
				}
			}
			ans=0;
			for(int j=1;j<=n;++j)
			{
				ans^=j*s[j];
			}
			printf("%llu\n",ans);
		}
	}
	return 0;
}
