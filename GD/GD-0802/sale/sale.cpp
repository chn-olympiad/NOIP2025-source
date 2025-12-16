#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=1e4+1,Mod=998244353;
int c,T,n,m,ans;
bool flag;
struct candy{
	int p,w,i;
	double k;
}a[N],f[N];

bool cmp1(candy x,candy y){
	if(x.k!=y.k) return x.k>y.k;
	else if(x.p!=y.p) return x.p>y.p;
	else return x.i<y.i;
}
bool cmp2(candy x,candy y){
	if(x.w!=y.w) return x.w<y.w;
	else return x.p>y.p;
}
bool cmp3(candy x,candy y){
	return x.i<y.i;
}
void dfs2(int cnt,int x,int l,int sum){
	if(flag) return;
	if(cnt>sum){
		flag=1;
		return;
	}
	if(x==n+1) return;
	if(f[x].w<=l) dfs2(cnt+f[x].p,x+1,l-f[x].w,sum);
	if(flag) return;
	dfs2(cnt,x+1,l,sum);
}
void dfs(int x){
	if(x==n+1){
		int ans1=0,money=m;
		sort(f+1,f+n+1,cmp1);
		for(int i=1;i<=n;i++){
			if(money<f[i].w) continue;
			ans1+=f[i].p,money-=f[i].w;
		}
		money=m;
		flag=0;
		dfs2(0,1,money,ans1);
		if(!flag){
			ans++;
			if(ans>Mod) ans-=Mod;
		}
		sort(f+1,f+n+1,cmp3);
		return;
	}
	f[x].w=1,f[x].k=(double)f[x].p;
	dfs(x+1);
	f[x].w=2,f[x].k=(double)f[x].p*0.5;
	dfs(x+1);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].p;
			a[i].i=i;
			f[i]=a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
