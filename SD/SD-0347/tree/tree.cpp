#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const ll maxn = 100500;
struct node{
	ll to,nxt;
}e[maxn * 4];
ll head[maxn],tot;
void add(ll a,ll b){
	e[++tot] = (node){b,head[a]};
	head[a] = tot;
}
ll dep[maxn],hson[maxn],siz[maxn];
void dfs_hson(ll s,ll f,ll d){
	dep[s] = d;
	siz[s] = 1;
	ll i,t;
	for(i = head[s];i;i = e[i].nxt){
		t = e[i].to;
		if(t == f) continue;
		dfs(t,s,d + 1);
		siz[s] += siz[t];
		if(siz[t] > siz[hson[s]]) hson[s] = t;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ll T,n,m,i,u,v;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(i = 2;i <= n;i++){
			cin>>v;
			add(i,v);
			add(v,i);
		}
		cout<<n<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
