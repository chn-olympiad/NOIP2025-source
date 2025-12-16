#include<iostream>
#include<string.h>
#include<vector>
#define int long long
using namespace std;
const int N=8001;
int t,n,m,fans=-1;
vector<int>son[N];
bool have[N];
vector<int>num(N+1);
vector<int>anss(N+1);
void dfs(int x){
	have[num[x]]=true;
	for(int i=0;i<son[x].size();i++){
		dfs(son[x][i]);
	}
}
void count(){
	int ans=0;
	for(int i=1;i<=n;i++){
		memset(have,false,sizeof have);
		dfs(i);
		for(int i=0;i<=n;i++){
			if(!have[i]){
				ans+=i;
				break;
			}
		}
	}
	if(ans>fans){
		anss=num;
	}
	fans=max(fans,ans);
}
void fz(int x){//n^n
	if(x==n+1){
		count();
		return;
	}
	for(int i=0;i<=n;i++){
		num[x]=i;
		fz(x+1);
	}
}
vector<int>dp[800];
int aaa(int x,int dpp){
	dp[dpp].push_back(anss[x]);
	for(int i=0;i<son[x].size();i++){
		aaa(son[x][i],dpp+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=0;i<N;i++)son[i].clear();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		son[x].push_back(i);
	}
	fz(1);
	printf("%lld\n",fans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)solve();
	return 0;
}

