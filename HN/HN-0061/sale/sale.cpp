#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,ans;
int a[5007],cs[5007];
int qp(int x,int k){
	int ans=1;
	while(k){
		if(k&1) ans=x*ans%mod;
		x=x*x%mod;k>>=1;
	}
	return ans;
}
bool cmp(pair<int,int> x,pair<int,int> y){return x.first>y.first;}
int qdfs(int u,int sum,int z){
	if(u>n) return z;
	int ans=0;
	ans=max(ans,qdfs(u+1,sum,z));
	if(sum-(a[u]/cs[u])>=0) ans=max(ans,qdfs(u+1,sum-(a[u]/cs[u]),z+a[u]));
	return ans;
}
void dfs(int u){
	if(u==n+1){
		pair<int,int> tmp[90]={{0,0}};
		for(int i=1;i<=n;i++) tmp[i].first=cs[i],tmp[i].second=i;
		sort(tmp+1,tmp+n+1,cmp);
		int mo=m,i,tans=0;
		for(i=1;i<=n;i++){
			if(mo>=a[tmp[i].second]/tmp[i].first) mo-=a[tmp[i].second]/tmp[i].first,tans+=a[tmp[i].second];
		}
		if(qdfs(1,m,0)>tans) ans++;
		return ;
	}
	cs[u]=a[u]/2;
	dfs(u+1);
	cs[u]=a[u];
	dfs(u+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
		if(c==18){
			cout<<qp(2,n)<<'\n';
		}
		else if(c<=6){
			ans=0;
			dfs(1);
			cout<<(qp(2,n)-ans+mod)%mod<<'\n';
		}
	}
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
*/
