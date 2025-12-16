#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8010;
struct edge{
	ll ed,nxt;
}b[N];
ll Q,n,m,f[N],nbs[N],tot;
void add(ll x,ll y){
	b[++tot].ed=y; b[tot].nxt=nbs[x]; nbs[x]=tot;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>Q;
	while(Q--){
		cin>>n>>m;
		tot=0;
		memset(nbs,0,sizeof(nbs));
		for(ll i=1;i<=n-1;i++){
			cin>>f[i];
			add(f[i],i);
		}
	}
	return 0;
}

