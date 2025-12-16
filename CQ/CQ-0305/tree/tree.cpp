#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define D long double
#define int long long
#define N 200005
#define lbt(x) (x&(-x))
int head[N],nxt[N],ver[N],tot;
void add(int x,int y){
	ver[++tot]=y;
	nxt[tot]=head[x];head[x]=tot;
}
int T;unordered_map<int,int> dp[19],tdp;int n,m;
void dfs(int x,int fa){
	for(int i=1;i<=n;i++)	dp[x][1<<(i-1)]=0;
	for(int i=head[x];i;i=nxt[i]){
		int y=ver[i];dfs(y,x);
		for(unordered_map<int,int>::iterator it1=dp[y].begin();it1!=dp[y].end();it1++){
			for(unordered_map<int,int>::iterator it2=dp[x].begin();it2!=dp[x].end();it2++){
				tdp[(it1->first)|(it2->first)]=max(tdp[(it1->first)|(it2->first)],it1->second+it2->second);
			}
		}
		dp[x]=tdp;tdp.clear();
	}
	for(unordered_map<int,int>::iterator it2=dp[x].begin();it2!=dp[x].end();it2++){
		int tmp=it2->first;
		for(int i=0;i<=n;i++)if(!(tmp&(1<<i))){
			it2->second+=i;break;
		}
	}
}
inline void solve(){
	cin>>n>>m;memset(head,0,sizeof(head));tot=0;
	for(int i=2;i<=n;i++){
		int x;cin>>x;add(x,i);
	}
	if(n<=18){
		for(int i=1;i<=n;i++)	dp[i].clear();
		dfs(1,0);int mx=0;
		for(unordered_map<int,int>::iterator it2=dp[1].begin();it2!=dp[1].end();it2++){
			mx=max(mx,it2->second);
		}
		cout<<mx<<"\n";return;
	}
	cout<<n+1<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		solve();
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
