#include<bits/stdc++.h>
#define int long long
#define FOR(i,a,b) for(int i=a;i<=b;++i)
#define ROF(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=105;
int n,m,ans,a[N],sp[N],f[2][N];
pii s[N];
bool cmp(const pii &x,const pii &y) {
	if(x.fi*y.se==x.se*y.fi)return x.fi>y.fi;
	return x.fi*y.se>x.se*y.fi;
}
int chk() {
	FOR(i,1,n)s[i]={a[i],sp[i]};
	sort(s+1,s+1+n,cmp);
	int tmp=m,ans1=0;
	FOR(i,1,n) {
		if(tmp>=s[i].se){
			tmp-=s[i].se;ans1+=s[i].fi;
		}
	}
	FOR(i,0,m)f[0][i]=0;
	int t=0;
	FOR(i,1,n) {
		t^=1;FOR(j,0,m)f[t][j]=f[t^1][j];
		FOR(j,s[i].se,m)f[t][j]=max(f[t][j],f[t^1][j-s[i].se]+s[i].fi);
	}
//	printf("%d %d\n",ans1,f[t][m]);
	return ans1==f[t][m];
}
void dfs(int dep){
	if(dep==n+1){
		ans+=chk();return ;
	}
	sp[dep]=1;dfs(dep+1);
	sp[dep]=2;dfs(dep+1);
}
void solve() {
	scanf("%lld%lld",&n,&m);ans=0;
	FOR(i,1,n)scanf("%lld",&a[i]);
	dfs(1);printf("%lld\n",ans);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;scanf("%lld%lld",&C,&T);
	while(T--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

