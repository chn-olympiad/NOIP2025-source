#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+5,mod=998244353;
int n,m,a[N],w[N],ans,c,T,maxx;
bool vis[N];

struct cdss{
	int a,w;
}cds[N],cdd[N];

bool cmp(cdss aa,cdss bb){
	return (double)aa.a/aa.w>(double)bb.a/bb.w;
}

void getmax(int sy,int res){
	bool key=false;
	if(!sy){
		maxx=max(maxx,res);
		return;
	}
	for(int i=1;i<=n;i++){
		if(sy>=cds[i].w&&!vis[i]){
			vis[i]=1;
			getmax(sy-cds[i].w,res+cds[i].a);
			vis[i]=0;
			key=true;
		}
	}
	if(!key) maxx=max(maxx,res);
}

void check(){
	for(int i=1;i<=n;i++){
		cds[i].a=cdd[i].a;
		cds[i].w=cdd[i].w;
	}
	sort(cds+1,cds+1+n,cmp);
	int res=0,sy=m;
	maxx=-1e18;
	for(int i=1;i<=n;i++){
		if(cds[i].w<=sy){
			sy-=cds[i].w;
			res+=cds[i].a;
		}
		if(!sy) break;
	}
	getmax(m,0);
	if(maxx==res) ans++;
}

void dfs(int dep){
	if(dep==n+1){
		check();
		return;
	} 
	for(int i=1;i<=2;i++){
		cdd[dep].w=i;
		cdd[dep].a=a[dep];
		dfs(dep+1);
	}
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
