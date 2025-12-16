//比十年更早之前，我便歌颂着明天
//如果我能单纯爱上一片树叶，是否就能做到再次爱上这个世界
#include <bits/stdc++.h>

#define pb push_back
#define fst first
#define sec second

using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128 = __int128;

const int N = 8050;

namespace sharweek{

vector<int> g[N];
int a[N];ll ans=0;

void dfs(int u,int f){
	a[u]=0;
	for(int v:g[u]){
		if(v==f) continue;
		dfs(v,u);
		a[u]=max(a[u],a[v]+1);
	}
	ans+=a[u]+1;
}

void mian(){
	int n,m;cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;cin>>x;g[x].pb(i);
	}
	dfs(1,0);
	cout<<ans<<endl;
	ans=0;
	for(int i=1;i<=n;i++) g[i].clear(),a[i]=0;
	
	return;
}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _=1;
	cin>>_;
	while(_-->0){
		sharweek::mian();
	}
	
	return 0;
}
/*
永眠中有童话里形容的一切
有你陪在我的身边 
心甘情愿 被纺锤扎破指尖
等我深爱的回来
@MatrixGroup
*/
