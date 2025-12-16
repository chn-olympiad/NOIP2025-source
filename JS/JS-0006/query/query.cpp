#include<stdio.h>
#include<vector>
#include<algorithm>
#define M 50005
using namespace std;
using ll=long long;
using ull=unsigned long long;
int n,m,Q[M],ql,qr;
ll a[M],w[M],ans[M];
vector<pair<int,int>> q[M];
ull res[M];
inline void upd(int x){
	for(int i=1;i<=n-x+1;++i) w[i]=a[i+x-1]-a[i-1];
	ql=1,qr=0;
	for(int i=1;i<=n;++i){
		while(ql<=qr&&Q[ql]<=i-x) ++ql;
		if(i<=n-x+1){
			while(ql<=qr&&w[Q[qr]]<w[i]) --qr;
			Q[++qr]=i;
		}
		ans[i]=max(ans[i],w[Q[ql]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i) scanf("%lld",a+i),a[i]+=a[i-1];
	scanf("%d",&m);
	for(int i=1,l,r;i<=m;++i){
		scanf("%d%d",&l,&r);
		q[l].emplace_back(r,i);
	}
	for(int i=1;i<=n;++i) if(q[i].size()){
		sort(q[i].begin(),q[i].end());
		for(int j=1;j<=n;++j) ans[j]=-1e18;
		int p=i-1;
		for(auto v:q[i]){
			int j=v.first,t=v.second;
			while(p<j) upd(++p);
			for(int j=1;j<=n;++j) res[t]^=(ull)ans[j]*j;
		}
	}
	for(int i=1;i<=m;++i) printf("%llu\n",res[i]);
}