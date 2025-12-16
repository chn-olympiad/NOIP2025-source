#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
const ll INF=1e16;
int n;
ll a[N],g[N][25],lg[N],sum[N];
void init(){
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=20;j++)
			g[i][j]=-INF;
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		if(i!=1)lg[i]=lg[i>>1]+1;
		g[i][0]=sum[i];
	}
	for(int j=1;j<=20;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
			g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
	}
}
ll query(int l,int r){
	int k=lg[r-l+1];
	ll res=max(g[l][k],g[(r-(1<<k)+1)][k]);
	return res;
}
ll f[N][50];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	init();
	for(int l=1;l<=32;l++)
	{
		int r=l;
		for(int i=1;i<=n;i++)
		{
			ll mx=-INF;
			for(int lt=max(1,i-r+1);lt<=min(n-l+1,i);lt++)
			{
				int x=min(n,lt+l-1),y=min(n,lt+r-1);
				x=max(x,i);
				ll now=query(x,y)-sum[lt-1];
				mx=max(mx,now);
			}
			f[i][l]=mx;
		}
	}
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		unsigned ll ans=0;
		if(r<=32){
			for(int i=1;i<=n;i++)
			{
				ll mx=-INF;
				for(int j=l;j<=r;j++)
					mx=max(mx,f[i][j]);
				ll res=1ll*i*mx;
				unsigned ll now=res;
				ans=(ans^now);
			}
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			ll mx=-INF;
			for(int lt=max(1,i-r+1);lt<=min(n-l+1,i);lt++)
			{
				int x=min(n,lt+l-1),y=min(n,lt+r-1);
				x=max(x,i);
				ll now=query(x,y)-sum[lt-1];
				mx=max(mx,now);
			}
			ll res=1ll*i*mx;
			unsigned ll now=res;
			ans=(ans^now);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
