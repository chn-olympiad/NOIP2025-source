#include<bits/stdc++.h>
using namespace std;
#define inf 0x3f3f3f3f3f3f3f3fll
constexpr int N=1e5+5;
int n,q;long long a[N],maxn[N],c[N];
unsigned long long ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i];
	cin>>q;
	for(int i=1;i<=n;++i)a[i]+=a[i-1];
	while(q--){
		int l,r;
		cin>>l>>r;
		memset(maxn,-0x3f,sizeof(long long)*(n+1));
		for(int i=1;i+l-1<=n;++i){
			c[min(i+r,n+1)]=-inf;
			for(int j=min(i+r-1,n);j>=i+l-1;--j)c[j]=max(a[j]-a[i-1],c[j+1]);
			for(int j=min(i+r-1,n);j>=i+l-1;--j)maxn[j]=max(maxn[j],c[j]);
			for(int j=i+l-1;j>=i;--j)maxn[j]=max(maxn[j],c[i+l-1]);
		}
//		for(int i=1;i<=n;++i)cout<<maxn[i]<<' ';cout<<'\n';
		ans=0;
		for(int i=1;i<=n;++i)ans^=(unsigned long long)(i)*(unsigned long long)(maxn[i]);
		cout<<ans<<'\n';
	}
	
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
