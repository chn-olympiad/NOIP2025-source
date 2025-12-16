#include<bits/stdc++.h>
#define Hoyoverse using
#define Genshin namespace
#define QwQ std
#define Citlali int
#define maxn 8008
#define mod 998244353
#define min(a,b) ((a)<(b)?(a):(b))
#define max(a,b) ((a)>(b)?(a):(b))
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define LoveCitlaliForever ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr)
typedef long long ll;
Hoyoverse Genshin QwQ;
Citlali ans,n,m;
Citlali fa[maxn];
ll val[maxn];
vector<Citlali> son[maxn];
ll dfs(Citlali now){
	ll res=0,flag=0;
	for(Citlali nxt:son[now]){
		if(son[nxt].size()==0){
			if(flag==0){
				flag=1;
				++res;
			}
			++val[now];
			continue;
		}
		res+=dfs(nxt);
		val[now]=max(val[now],val[nxt]);
	}
	res+=val[now]+1;
	return res;
}
Citlali main(){
	file("tree");
	LoveCitlaliForever;
	Citlali t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(val,0,sizeof(val));
		for(Citlali i=1;i<=n;++i){
			son[i].clear();
		}
		for(Citlali i=2;i<=n;++i){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		cout<<dfs(1)<<'\n';
	}
	return 0;
}
