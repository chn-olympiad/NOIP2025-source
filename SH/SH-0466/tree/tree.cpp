#include<iostream>
#include<bitset>
#define debug(x) cerr<<#x<<':'<<(x)<<endl
#define endl '\n'
using namespace std;
typedef long long ll;
int const N=8005;
int n,m,p[N],sz[N],a[N],ans[N],maxans;
void dfs(int u) {
	if(u>n) {
		int ans=0;
		bitset<15> has[15]={};
		for(int i=n;i>=1;i--) {
			has[i][a[i]]=i;
			bool flag=1;
			for(int j=0;j<n;j++) if(!has[i][j]) {
				ans+=j;	
				flag=0;
				break;
			}
			if(flag) ans+=n;
			has[p[i]]|=has[i]; 
		} 
		maxans=max(maxans,ans);
		return;
	}
	for(int i=0;i<n;i++) a[u]=i,dfs(u+1);
}
void solve() {
	maxans=0;
	cin>>n>>m;
	sz[1]=1;
	for(int i=2;i<=n;i++) cin>>p[i],sz[i]=1;
	for(int i=n;i>=2;i--) sz[p[i]]+=sz[i];
	if(n<=7) dfs(1),cout<<maxans<<endl;
	else if(m==1) cout<<n+1<<endl;
	else {
		for(int i=n;i>=1;i--) ans[p[i]]=max(ans[p[i]],sz[i]+1);
		cout<<ans[1]+1<<endl;
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}

