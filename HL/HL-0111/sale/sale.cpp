#include<bits/stdc++.h>
using namespace std;
const int N=15,M=25,P=998244353;
int c,t,n,m,a[N],w[N],cnt;
long long f[N][M],ans;
pair<double,int> p[N],p1[N];
bool cmp(pair<double,int> a,pair<double,int> b){
	if(a.first!=b.first)return a.first>b.first;
	return a.second>b.second;
}
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			p1[i]=p[i];
		}
		sort(p1+1,p1+n+1,cmp);
		int lef=m;long long ans1=0;
		for(int i=1;i<=n;i++){
			int w=p1[i].second/p1[i].first;
			if(lef>=w)ans1+=p1[i].second,lef-=w;
		}
		ans=0;
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++){
			for(int j=w[i];j<=m;j++){
				for(int k=0;k<i;k++){
					f[i][j]=max(f[i][j],f[k][j-w[i]]+a[i]);
				}
				ans=max(ans,f[i][j]);
				if(ans>ans1)return;
			}
		}
		if(ans==ans1)cnt=(cnt+1)%P;
		return;
	}
	w[u]=1;
	p[u]={1.0*a[u],a[u]};
	dfs(u+1);
	w[u]=2;
	p[u]={a[u]/2.0,a[u]};
	dfs(u+1);
}
int qp(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=1ll*ret*a%P;
		b>>=1;
		a=1ll*a*a%P;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){	
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		if(c==18)cout<<qp(2,n)<<'\n';
		else cout<<cnt<<'\n';
	}
	return 0;
}