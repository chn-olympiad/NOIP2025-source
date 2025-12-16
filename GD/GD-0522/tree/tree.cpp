#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
const int N=8114;
const int INF=0x7f7f7f7f7f7f7f7f;
typedef pair<int,int> PII;
int fa[N]={0,-1};
vector<int>son[N];
void dfs(int pos){
	
}
void solve(){
	
	int n,m;
	cin>>n>>m;
	son[1].clear;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		son[fa[i]].push_back(i);
		son[i].clear;
	}
}
signed main(){
	IOS
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--)solve();
	
	return 0;
}
