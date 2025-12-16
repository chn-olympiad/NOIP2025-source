#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int FOREVER=8008;
int t,ans,tt;
ll n,m,a[FOREVER];
vector<ll> v[6][FOREVER];
ll num[FOREVER];
ll dpmax=-1;
bool isgen[FOREVER];
void dfs(int now){
	bool nicetree=1;
	int siz=v[tt][now].size();
	for(int i=0;i<siz;i++){
		if(isgen[v[tt][now][i]]){
			nicetree=0;
			dfs(v[tt][now][i]);
		}
	}if(nicetree){
		for(int i=0;i<siz;i++){
			num[v[tt][now][i]]=i;
		}num[now]=v[tt][now].size();
		return;
	}ll maxx=-10;
	for(int i=0;i<siz;i++){
		maxx=max(maxx,num[v[tt][now][i]]);
	}for(int i=0;i<siz;i++){
		if(num[v[tt][now][i]]==-1){
			num[v[tt][now][i]]=++maxx;
		}
	}num[now]=maxx+1;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d ",&t);
	while(t--){
		ans=0;
		tt++;
		memset(isgen,0,sizeof(isgen));
		memset(num,-1,sizeof(num));
		memset(a,0,sizeof(a));
		scanf("%lld %lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&a[i]);
			isgen[a[i]]=1;
			v[tt][a[i]].push_back(i);
		}dfs(1);
		for(int i=1;i<=n;i++){
			if(num[i]==0)ans++;
			if(num[i]!=0&&isgen[i])ans+=num[i]+1;
		}printf("%d\n",ans);
	}
	return 0;
}
