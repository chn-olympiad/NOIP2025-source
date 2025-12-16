#include<bits/stdc++.h>
#define maxn 8005
#define ll long long
using namespace std;
ll n,m;
ll pa[maxn],fpa[maxn],in[maxn];
ll dep[maxn],mark[maxn];
vector<ll> son[maxn];
bool cmp(int a,int b){
	if(in[pa[a]]>in[pa[b]])return true;
	if(in[pa[a]]==in[pa[b]]&&a<b)return true;
	return false;
}
bool cmpdep(ll a,ll b){
	return dep[a]>dep[b];
}
ll dfs(ll u){
	if(mark[u]>=0)return mark[u];
	ll res=0;
	for(int v:son[u]){
		res=max(res,dfs(v)+1);
	}
	mark[u]=res;
	return mark[u];
}
ll mex(ll x){
	return x+1;
}
ll fath(ll u,ll v){
	ll x=u,y=v;
	if(dep[x]<dep[y])swap(x,y);
	while(dep[x]!=dep[y])x=pa[x];
	while(x!=y){
		x=pa[x];
		y=pa[y];
	}
	return x;
}
void solve(){
	cin>>n>>m;
	memset(dep,0,sizeof(dep));
	memset(in,0,sizeof(in));
	memset(mark,-1,sizeof(mark));
	vector<ll> leaves;set<ll> levs;
	for(int i=1;i<=n;i++)son[i].clear();
	pa[1]=fpa[1]=1;
	for(int i=2;i<=n;i++){
		cin>>pa[i];
		fpa[i]=pa[i];
		son[pa[i]].push_back(i); 
		in[pa[i]]++;
	}
	for(int i=1;i<=n;i++){
		if(in[i]==0){
			leaves.push_back(i);
			levs.insert(i);
		}
	}
	for(int i=1;i<=n;i++){
		while(fpa[i]!=1){
			fpa[i]=fpa[fpa[i]];
			dep[i]++;
		}
	}
	sort(leaves.begin(),leaves.end(),cmp);
	int cnt=0;int p=-1;
	for(int u:leaves){
		if(p!=pa[u]){
			p=pa[u];
			cnt=0;
		}
		mark[u]=cnt++;
	}
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(!levs.count(i))ans+=mark[i]+1;
		else{
			if(mark[i]==0)ans+=1;
			else ans+=0;
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
