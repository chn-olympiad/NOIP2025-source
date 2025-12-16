#include<bits/stdc++.h>
using namespace std;
const int N = 10 + 10;
template<typename T>
inline void qmin(T &x,T y){
	x=min(x,y);
}
template<typename T>
inline void qmax(T &x,T y){
	x=max(x,y);
}
#define pii pair<int,int>
const int inf = 0x3f3f3f3f;
int n,m;
vector<int>tr[N];
int val[N];
bitset<N>st[N];
int ans,res;
void work(int x){
	st[x].reset();
	st[x][val[x]]=1;
	for(int y:tr[x]){
		work(y);
		st[x]|=st[y];
	}
	for(int i=0;i<=n;i++)
		if(!st[x][i]) {
			res+=i;
			break;
		}
}
void dfs(int x){
	if(x==n+1) {
		res=0;
		work(1);
		qmax(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		val[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t; cin>>t;
	while(t--){
		ans=0;
		for(int i=1;i<=n;i++) tr[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p; cin>>p;
			tr[p].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
