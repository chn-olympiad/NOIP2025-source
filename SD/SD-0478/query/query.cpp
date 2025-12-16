/*
暴力挂了也是震撼美味。赶紧滚回家打魔裁吧。 

我常常追忆过去。
……
我该在哪里停留？我问我自己。 
*/ 
#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e4+5;
int n,q,a[N],sum[N],best[N];
unsigned long long ans;
signed main(){
#ifdef __linux__
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],sum[i]=sum[i-1]+a[i],best[i]=INT_MIN;
	cin>>q;
	for(int i=1,l,r;i<=q;++i){
		cin>>l>>r;ans=0;
		for(int j=l;j<=r;++j)
			for(int k=1;k<=n-j;++k)
				for(int p=k;p<=k+j;++p) best[p]=max(best[p],sum[k+j]-sum[k-1]);
		for(int j=1;j<=n;++j) ans^=1ull*j*best[j],best[j]=INT_MIN;
		cout<<ans<<'\n';
	}
	return 0;
} 
