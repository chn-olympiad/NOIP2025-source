#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=10+5,mod=998244353,inf=1e9;
vector<int>nbr[N];
int n,m,a[N],c[N],val[N],cnt=0;
bool vis[N][N];
int ans;
void dfss(int h,int x,int fa){
	for(int y:nbr[x]){
		if(y==fa)continue;
		dfss(h,y,x);
	}
		vis[h][x]=1;
}
void dfs(int x){
	if(x-1==n){
	memset(vis,0,sizeof vis);
		// c[1]=3,c[2]=2,c[3]=c[4]=0,c[5]=1;
		cnt=0;
		for(int i=1;i<=n;i++){
			dfss(i,i,a[i]);
			vector<int>vt;
			int p;
			for(p=0;p<=n;p++){
				bool f=0;
				for(int j=1;j<=n;j++){
					if(vis[i][j]&&c[j]==p){
						f=1;
						break;
					}
				}
				if(!f)break;
			}
			cnt+=p;
			// cout<<p<<"\n";
		}
		// dfss(1);
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<=5;i++){
		c[x]=i;
		dfs(x+1);
	}
}
void w(){
	for(int i=1;i<=n;i++)nbr[i].clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>a[i],nbr[a[i]].push_back(i),vis[a[i]][i]=1;
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)w();
	return 0;
}