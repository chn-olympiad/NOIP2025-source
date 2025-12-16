#include <bits/stdc++.h> 
using namespace std;
struct node
{
	int l,r;
}a[100005];
int b[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	long long minn=2000000000,minx;
	for(int i= 1; i <= n; i++ )
	{
		cin>>a[i].l>>a[i].r;
		if(a[i].l+a[i].r<minn)
		{
			minn=a[i].l+a[i].r;
			minx=i;
		}
	}
//	cout<<minn<<" "<<minx<<" "<<a[minx].l<<" "<<a[minx].r<<endl;;
	long long tot=0;
	for(int i = 1; i <= n; i++)
	{
//		if(i==minx)continue;
		tot++;
		b[tot]=a[i].l;
	}
	sort(b+1,b+n);
	long long num=0,used=0;
	long long i; 
	for(i = 2; i <= tot; i+=2)
	{
		if(b[i]+b[i-1]<minn&&used+b[i]+b[i-1]<=m)
		{
			used+=(b[i]+b[i-1]);
			num+=2;
		}
		else
		{
			break;
		}
	}
	
	
	num+=(int)((m-used)/minn)*2;
	m=(m-used)%minn;
	for(;i<=tot;i++)
	{
		
		if(m>=b[i])
		{
			m-=b[i];
			num++;
		}
		else
		{
			break;
		}
	}
	i--;
	while(b[i]+m>=minn)
	{
		num++;
		i--;
		m=(m+b[i]-minn);
	}
	cout<<num<<endl;
}
