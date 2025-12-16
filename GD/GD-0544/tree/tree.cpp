#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,x,ans;
ll d[8010],tot[21][21];
struct xyz{
	ll id,de;
}b[8010];
vector<ll> a[8010];

bool cmp(xyz lss,xyz wzc){
	return lss.de>wzc.de;
}

void abc(ll u){
	b[u].id=u;
	for(ll i=0;i<a[u].size();i++){
		ll v=a[u][i];
		b[v].de=b[u].de+1;
		abc(v);
	}
	return;
}

void check(){
	memset(tot,0,sizeof(tot));
	for(int i=1;i<=n;i++){
		tot[b[i].id][d[i]]++;
		for(ll j=0;j<a[b[i].id].size();j++){
			ll v=a[b[i].id][j];
			for(ll kk=0;kk<=n;kk++){
				tot[b[i].id][kk]+=tot[v][kk];
			}
		}
	}
	ll tt=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n+1;j++){
			if(tot[i][j]==0){
				tt+=j; 
				break;
			}
		}
	}
	ans=max(ans,tt);
	return;
}

void dfs(ll k){
	if(k==n+1){
		check();
		return;
	}
	for(ll i=0;i<=n;i++){
		d[k]=i;
		dfs(k+1);
	}
	return;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		ans=0;
		memset(d,0,sizeof(d));
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		scanf("%lld%lld",&n,&m);
		for(ll i=2;i<=n;i++){
			scanf("%lld",&x);
			a[x].push_back(i);
		}
		abc(1);
		sort(b+1,b+1+n,cmp);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
