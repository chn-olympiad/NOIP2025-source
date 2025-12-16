#include <bits/stdc++.h>
#define int long long
#define N 8005
#define pb push_back
using namespace std;
int T,n,m,p[N],ans,w[N],dep[N];
vector<int> v[N];
struct aa{
	int sum;
	set<int> s;
};
aa calc(int d){
	int sum=0;
	set<int> s;
	set<int>::iterator it;
	s.insert(w[d]);
	for(auto y:v[d]){
		aa temp=calc(y);
		sum+=temp.sum;
		for(auto z:temp.s) s.insert(z);
	}
	if(s.size()==1) return {(*s.begin())==0?1:0,s};
	it=s.begin();
	int las=*it; it++;
	if(las!=0) return {sum,s};
	for(; it!=s.end(); ++it ){
		if((*it)!=las+1){
			return {sum+las+1,s};
		}
		las=(*it);
	}
	return {sum+(*s.rbegin())+1,s};
}
bool check(int d, int fa){
	if(d!=1&&w[d]>w[fa]) return 0;
	for(auto y:v[d]){
		if(!check(y,d)) return 0;
	}
	return 1;
}
void dfs(int d){
	if(d>n){
		if(check(1,0)){
			ans=max(ans,calc(1).sum);
		}
		return;
	}
	for(int i = m-dep[d]; i <= n; i++ ){
		w[d]=i;
		dfs(d+1);
	}
}
void suan(int d, int fa){
	dep[d]=dep[fa]+1;
	for(auto y:v[d]){
		suan(y,d);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		m++;
		for(int i = 1; i <= n; i++ ) v[i].clear();
		for(int i = 2; i <= n; i++ ){
			scanf("%lld",&p[i]);
			v[p[i]].pb(i);
		}
		suan(1,0);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
