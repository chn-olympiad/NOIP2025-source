//The top of Human's Ranking:Lucky Seven.
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod=998244353;
const int N=1e4+7;
int c,t,n,m;
int cnt;
int a[N],w[N];
/*void go(int x)
{
	if(x>n)
	{
		
	}
	w[x]=2;
	go(x+1);
	w[x]=1;
	go(x+1);
}*/
int mpow(int x)
{
	if(x==0)return 1;
	if(x==1)return 2;
	int op=mpow(x/2);
	op=op*op%Mod;
	if(x%2)op=op*2%Mod;
	return op;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		cnt=0;
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		/*if(c<=5)
		{
			//go(1);
			printf("%lld\n",cnt);
		}*/
		if(c==16||c==18)
			printf("%lld\n",mpow(n));
		if(m==2*n-2)
		{
			for(i=1;i<n;i++)
				for(j=i+1;j<=n;j++)
					if((a[j]<=a[i]*2&&a[j]>a[i])||(a[j]*2>a[i]&&a[i]>a[j]))
						cnt++;
			printf("%lld\n",mpow(n)-cnt);
		}
		if(m==2)
		{
			for(i=1;i<n;i++)
				for(j=i+1;j<=n;j++)
					if(a[j]<=a[i]*2&&a[j]>a[i])
						cnt++;
			printf("%lld\n",mpow(n)-cnt);
		}
	}
	return 0;
}
/*
不管了直接暴力加钠 
1~3:n<=5
4~5:n<=10
6:n<=40
7~9:m=2
10~12:ai>5e8
13:n<=300
14~15:m=2
16:m=2n-1（已做）
17:m=2n-2
18:a1=a2=...=an（已做）
19~20:ai>5e8
21~23:n<=1e3
24~25:n<=5e3
*/
