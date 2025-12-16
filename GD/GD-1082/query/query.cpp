#include<bits/stdc++.h>
#define LL long long
#define INF 999999999999
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
using namespace std;
LL n,q,a[50010],f[50010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	rep(i,1,n,1)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	LL l,r,tt,i,j,k;
	unsigned LL su,t;
	while(q--)
	{
		cin>>l>>r;
		for(i=1;i<=n;i++)f[i]=-INF;
		for(i=l;i<=r;i++)
		{
			for(j=1;j<=n-i+1;j++)
			{
				tt=a[j+i-1]-a[j-1];
				for(k=j;k<=j+i-1;k++)
				{
					f[k]=max(f[k],tt);
				}
			}
		}
		su=0; 
		rep(i,1,n,1)
		{
			t=i*f[i];
			su^=t;
		}
		cout<<su<<'\n';
	}
	return 0;
}
