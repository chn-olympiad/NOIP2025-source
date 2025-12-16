#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
const int N=10050;
//不要不要 
int T;
int n=0,m;
int p[N],siz[N];
int ans;
int a[N];
bool ok[50][50];

void dfs(int nw){
	if(nw>n){
		int res=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				ok[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i;;j=p[j]){
				ok[j][a[i]]=1;
				if(j==1)break;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(ok[i][j]==0){res+=j;break;}
			}
		}
		ans=max(res,ans);
		return;
	}
	for(int i=0;i<n;i++){
		a[nw]=i;
		dfs(nw+1);
	}
}

il void solve(){
	dfs(1);
	cout<<ans<<'\n';
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>T;
	while(T--){
		ans=0;
		for(int i=1;i<=n;i++)p[i]=siz[i]=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			siz[p[i]]++;
		}
		if(n<=7){solve();continue;}
		int maxn=0;
		for(int i=2;i<=n;i++){
			if(p[i]==1){
				if(siz[i]==0)ans++;
				else ans+=siz[i]+2;
				maxn=max(maxn,siz[i]);
			}
		}
		ans+=maxn+2;
		cout<<ans<<'\n';
	}
	return 0;
}
