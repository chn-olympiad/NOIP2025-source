#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int c,t,n,a[N],m;
ll f[N];
struct node{
	int a,w,id;bool vs;
}b[N];
inline bool cmp(node a,node b){
	if(1ll*a.a*b.w==1ll*b.a*a.w){
		if(a.a==b.a)return a.id<b.id;
		return a.a>b.a;
	}
	return 1ll*a.a*b.w>1ll*b.a*a.w;
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(;t--;){
		cin>>n>>m;
		ll ans=0;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int s=0;s<(1<<n);++s){
			for(int i=1;i<=n;++i){
				b[i].a=a[i],b[i].id=i,b[i].vs=0;
				if(s&(1<<(i-1)))b[i].w=1;
				else b[i].w=2;
			}
			sort(b+1,b+n+1,cmp);
			ll sum=0;int mm=m;
			for(int i=1;i<=n;++i){
				if(mm>=b[i].w){
					sum+=b[i].a;
					mm-=b[i].w;
				}
			}
			for(int i=0;i<=m;++i)f[i]=0;
			for(int i=1;i<=n;++i){
				for(int j=m;j>=b[i].w;--j){
					f[j]=max(f[j],f[j-b[i].w]+b[i].a);
				}
			}
			ll tsum=0;
			for(int i=1;i<=m;++i)tsum=max(tsum,f[i]);
			if(sum==tsum)++ans;
			//cerr<<s<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}

