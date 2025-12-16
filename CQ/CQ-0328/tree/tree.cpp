#include<bits/stdc++.h>
#define add push_back
using namespace std;
const int N=4002;
int T,n,m,p,siz[N],dp[N][N],res;vector<int> cnt[N];
struct nod{int to,w;};vector<nod> b[N];
bool cmp(nod x,nod y){return x.w>y.w;}
void dfs(int now){
	siz[now]=1;int lim=b[now].size();
	if(!lim){dp[now][0]=1,cnt[now].add(0);return;}
	for(int i=0;i<lim;++i) dfs(b[now][i].to),siz[now]+=siz[b[now][i].to],b[now][i].w=siz[b[now][i].to];
	sort(b[now].begin(),b[now].end(),cmp);int res=siz[now];
	for(int i=0;i<lim;++i){
		res-=b[now][i].w;
		for(int j:cnt[b[now][i].to]){
			if(!dp[now][j+res]) cnt[now].add(j+res);
			dp[now][j+res]=max(dp[now][j+res],dp[b[now][i].to][j]+j+res);
		}
	}return;
}
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>T;while(T--){
		cin>>n>>m;if(m==2){cout<<n+1;continue;}
		memset(dp,0,sizeof(dp));
		for(int i=2;i<=n;++i) cin>>p,b[p].add({i,0});
		dfs(1),res=0;
		for(int i=1;i<=n;++i) res=max(res,dp[1][i]),b[i].clear(),cnt[i].clear();
		cout<<res<<'\n';memset(siz,0,sizeof(siz));
	}
	return 0;
}
