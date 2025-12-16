#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e4+5;
ll t,n,m,ans,p[N],s[N],y[N],z[N];
vector<ll> v[N];
void dfs(ll x){
	if(y[x]==0)
		return ;
	ll p=0;
	for(ll i=0;i<y[x];i++){
		dfs(v[x][i]);
		if(s[v[x][i]]==0){
			s[v[x][i]]=++p;
		}
		z[x]=max(s[v[x][i]],z[x]);
	}
	s[x]=z[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			v[i].clear();
			y[i]=0;
			s[i]=0;
			z[i]=0;
		}
		for(int i=2;i<=n;i++){
			scanf("%lld",&p[i]);
			v[p[i]].push_back(i);
			y[p[i]]++;
		}
		p[1]=0;
		s[0]=0;
		ans=0;
		dfs(1);
		for(int i=1;i<=n;i++){
//			cout<<s[i]<<" ";
			if(y[i]==0&&s[i]!=1)
				continue;
			ans+=s[i];
		}
			
		printf("%lld\n",ans);
	}
	return 0;
}
