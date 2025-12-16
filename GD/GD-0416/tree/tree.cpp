#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=8e3+5;
ll n,m,T;
ll d[maxn],fa[maxn],son[maxn];
ll maxd=0,summ=0;
vector<ll> edge[maxn];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		maxd=0;
		memset(d,0,sizeof(d));
		memset(fa,0,sizeof(fa));
		memset(son,0,sizeof(son));
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			son[fa[i]]++;d[i]=d[fa[i]]+1;
			edge[fa[i]].push_back(i);
			maxd=max(maxd,d[i]);
		}
		for(int i=1;i<=n;i++){
			summ+=i-1;
		}
		cout<<summ-n<<endl;
	}
}
