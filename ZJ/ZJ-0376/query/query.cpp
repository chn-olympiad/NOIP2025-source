#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
int n,q,a[50005],l,r;
int ask(int l,int r){return a[r]-a[l-1];}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){cin>>a[i];a[i]+=a[i-1];}
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
//	For(j,1,lg[n])For(i,1,n-(1<<j)+1)st[i][j]=st[i][j-1]+st[i+(1<<j-1)][j-1];
	cin>>q;
	while(q--)
	{
		cin>>l>>r;unsigned long long ans=0;
		For(i,1,n)
		{
			int mx=-1e18;
//			For(L,l,r)For(j,max(1ll,i-L+1),min(i,n-L+1))cout<<j<<" "<<j+L-1<<" "<<ask(j,j+L-1)<<"\n";
			For(L,l,r)For(j,max(1ll,i-L+1),min(i,n-L+1))mx=max(mx,ask(j,j+L-1));
			ans^=1ull*i*mx;//cout<<" "<<mx<<"\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//TLE 0pts
