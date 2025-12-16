#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[6000],s,i;
bool u;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(u=i=s=1;i<=n;i++)
			scanf("%d",&a[i]),s*=2,s%=998244353;
		sort(a+1,a+n+1);
		for(i=1;i<n;i++)
			if(a[i]!=a[i+1])
				{u=0;break;}
		if(u||m==2*n-1){cout<<s<<endl;continue;}
		if(m==2)
		{
			int e=1,r;
			for(i=1;i<=n;i++)
				if(a[i]*4<=a[n])e*=2,e%=998244353;
				else if(a[i]*2<=a[n])r++;
			if(s<e*r)s+=998244353;
			cout<<s-e*r<<endl;
		}
	}
	return 0;
}
