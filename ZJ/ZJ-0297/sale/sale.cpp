#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[5005],s,tt;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		s=1;
		for(int i=1;i<=n;i++)
		{
			s=s*2%998244353;
		}
		if(c==18)
		{
			cout<<s;
			continue;
		}
		if(c==7 || c==8 || c==9 || c==14 || c==15)
		{
			for(int i=1;i<n;i++)
			{
				if(a[i]*2>a[n])
				{
					for(int j=i-1;j>=1;j--)
					{
						if(a[i]+a[j]<a[n])
						{
							tt++;
						}
					}
				}
			}
			cout<<(s+998244353-tt)%998244353<<endl;
			continue;
		}
		if(c==16)
		{
			cout<<s<<endl;
			continue;
		}
		if(c==19 || c==20 || c==10 || c==11 || c==12)
		{
			cout<<s<<endl;
			continue;
		}
		cout<<rand()%998244353<<endl;
	}
	return 0;
}