#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5050+100,mod=998244353;
bool M_1;
int n,m,a[N],f[N<<1];
struct node{int a,w,id;}d[N];
bool Cmp(node a,node b) {
	if(a.a*b.w!=a.w*b.a) return a.a*b.w>a.w*b.a;
	else if(a.a!=b.a) return a.a>b.a;
	else return a.id<b.id;
}
bool Cmpid(node a,node b){return a.id<b.id;}
inline int Check(int Max) {
	for(int i=0;i<=m;i++) f[i]=-1e18;
	f[0]=0;
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=d[i].w;j--) {
			f[j]=max(f[j],f[j-d[i].w]+d[i].a);
		}
	}
	int nw=0;
	for(int j=0;j<=m;j++) nw=max(nw,f[j]);
	return (nw==Max);
}
void Brute_Force() {
	for(int i=1;i<=n;i++) d[i].a=a[i],d[i].id=i;
	int ans=0;
	for(int S=0;S<(1ll<<n);S++) {
		for(int i=1;i<=n;i++) if((S>>i-1)&1) d[i].w=2;else d[i].w=1;
		sort(d+1,d+1+n,Cmp);
		int nw=m,all=0;
		for(int i=1;i<=n;i++) {
			if(nw>=d[i].w) {
				all+=d[i].a;
				nw-=d[i].w;
			}
		}
		ans+=Check(all);
		sort(d+1,d+1+n,Cmpid);
	}
	cout<<ans<<"\n";
	return ;
}
bool M_2;
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ID,TIM;cin>>ID>>TIM;
	while(TIM--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(ID==18) {
			int ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
			cout<<ans<<"\n";
			continue;
		}
		Brute_Force();
	}
	return 0;
}
