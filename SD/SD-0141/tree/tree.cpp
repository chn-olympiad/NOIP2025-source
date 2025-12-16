#include<bits/stdc++.h>
#define int long long
#define uint unsigned int
#define ull unsigned long long
#define lowbit(x) ((x)&(-x))
#define log2(x) (31^__builtin_clz(x))
#define popcount(x) (__builtin_popcount(x))
#define endl '\n'
using namespace std;
const int N=8005;
int t,n,m,dep[N];
vector<int> e[N];
namespace sub1{
	int a[N],ans;
	void dfs(int x){
		int num=0;
		if(dep[x]==2&&!a[x]){
			ans++;return;
		}
		if(dep[x]==0){
			if(!e[x].size()){
				ans++;return;
			}
			for(auto y:e[x]){
				dep[y]=dep[x]+1;dfs(y);
				a[x]=max(a[x],a[y]);
			}a[x]++;ans+=a[x]+1;
		}
		else if(dep[x]==1){
			int num=0;
			for(auto y:e[x]){
				dep[y]=dep[x]+1;a[y]=num++;
				dfs(y);
			}a[x]=num;ans+=num+1;
		}
	}
	void solve(){
		for(int i=1;i<=n;i++)a[i]=0;
		ans=0;dfs(1);
		cout<<ans<<endl;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			int fa;cin>>fa;
			e[fa].push_back(i);
		}
		if(m==2)sub1::solve();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
