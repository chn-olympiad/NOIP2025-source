#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5,M=1e4+5;
const ull Mod=(1<<64);
int n,a[N],T,l,r;
ll pre[N],s[N],ans,maxx[N];
int main()
{
	//freopen("query2.in","r",stdin);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n;
	pre[0]=0;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)
		maxx[i]=-1e18;
	cin>>T;
	while(T--)
	{
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			s[i]=-1e18;
			for(int j=max(1,i-r+1);j<=i;j++)
				for(int k=i;k<=min(n,i+r-1);k++)
				{
					if(!(j<=i&&k>=i&&(k-j+1)>=l&&(k-j+1)<=r)) continue;
					s[i]=max(s[i],pre[k]-pre[j-1]);
				}
			ll add;
			add=(s[i]*i);
			ans^=add;
		}
		cout<<ans+Mod<<endl;
	}
	return 0;
}

