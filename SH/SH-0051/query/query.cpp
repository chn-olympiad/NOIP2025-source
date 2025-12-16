#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e4+5;
const int M=20;
const ll inf=1e18;
int n,q,a[N],lg2[N];
ll sum[N],f[N][M];
void build(){
	for(int i=2;i<N;i++)
		lg2[i]=lg2[i/2]+1;
	for(int i=1;i<=n;i++)
		f[i][0]=sum[i];
	for(int j=1;j<M;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			f[i][j]=min(f[i][j-1],f[i+(1<<(j-1))][j-1]);
}
ll ask(int l,int r){
	if(l>r) return inf;
	int len=lg2[r-l+1];
	return min(f[l][len],f[r-(1<<len)+1][len]);
}
ull solve(int x,int l,int r){
	ll ret=-inf;
	for(int i=x;i<=n;i++){
		ret=max(ret,sum[i]-ask(max(i-r,1),min(i-l,x-1)));
		if(i-r<=0&&i-l>=0)
			ret=max(ret,sum[i]);
	}
	return (ull)ret;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	build();
	cin>>q;
	int u,v;
	for(int i=1;i<=q;i++){
		cin>>u>>v;
		ull ans=0;
		for(int j=1;j<=n;j++)
			ans^=(ull)j*solve(j,u,v);
		cout<<ans<<endl;
	}
}
