#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){if(c==45)f=-1;c=getchar();}
	while(c<=57&&c>=48){x=(x<<1)+(x<<3)+(c^48);c=getchar();}
	return x*f;
}
const int N=2005;
int n,m,f[N],sz[N],ans,res;
vector<int> G[N];

int a[N];
int S[N][N];
inline void dfsx(int g,int sum){
	if(g==0){
		ans=max(ans,sum);return;
	}
	if(G[g].size()>=2||g==1){
		for(int i=0;i<n;++i){
			if(S[g][i]==0){
				a[g]=i;
				S[g][i]++;
				for(int j=0;j<n;++j){
					S[f[g]][j]+=S[g][j];
				}
				
				dfsx(g-1,sum+i+1);
				
				for(int j=0;j<n;++j){
					S[f[g]][j]-=S[g][j];
				}S[g][i]--;
				break;
			}
		}return;
	}
	for(int i=0;i<n;++i){
		a[g]=i;
		S[f[g]][i]++;
		dfsx(g-1,sum+(i==0));
		S[f[g]][i]--;
	}return;
}
inline void solve(){
	n=read();m=read();ans=0;
	for(int i=1;i<=n;++i){
		G[i].clear();
	}
	for(int i=2;i<=n;++i){
		f[i]=read();
		G[i].push_back(f[i]);
		G[f[i]].push_back(i);
	}
	dfsx(n,0);
	printf("%lld\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int ttt=read();while(ttt--)solve();
	return 0;
}

