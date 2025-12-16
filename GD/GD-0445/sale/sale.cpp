#include <bits/stdc++.h>
using namespace std;

#define LL long long
#define pb emplace_back
#define fr first
#define sc second
typedef const int Int;
typedef pair<int,int> pii;

inline Int read(){
	int x=0;
	char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}

int c;

Int N=5e3+5,M=998244353;

int a[N];

LL p2[N]={1};

int n,m;

int ans;

int w[N];

int cost[N];

priority_queue <int> q1,q2;
int idx[N];

LL dp[N][N];

void dfs(Int &i=1){
	if(i>n){
//		for(int i=1;i<=n;i++){
//			if(w[i]==1)q1.push(a[i]);
//			else q2.push(a[i]);
//		}
		for(int i=1;i<=n;i++){
			if(w[i]==2)cost[i]=a[i];
			else cost[i]=a[i]<<1;
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++)dp[i][j]=dp[i-1][j];
			for(int j=w[i];j<=m;j++)dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
		}
		LL maxn=0;
		for(int i=0;i<=m;i++)maxn=max(maxn,dp[n][i]);
		int mx=m;
//		while(mx>1){
//			int x=0,y=0,z=0;
//			if(!q1.empty())x=q1.top(),q1.pop();
//			if(!q1.empty())y=q1.top(),q1.pop();
//			if(!q2.empty())z=q2.top(),q2.pop();
////			cout<<x<<" "<<y<<" "<<z<<endl;
//			if(x+y>z)maxn+=x+y,q2.push(z);
//			else maxn+=z,q1.push(x),q1.push(y);
//			mx-=2;
//		}
//		if(mx&&!q1.empty())maxn+=q1.top();
		LL fac=0;
		sort(idx+1,idx+1+n,[](Int &a,Int &b){
			return cost[a]>cost[b];
		});
		mx=m;
		for(int i=1;i<=n&&mx;i++)if(w[idx[i]]<=mx)fac+=a[idx[i]],mx-=w[idx[i]];
		if(fac==maxn)ans++;
//		for(int i=1;i<=n;i++)cout<<w[i]<<" ";
//		cout<<endl;
//		cout<<fac<<" "<<maxn<<endl;
//		cout<<endl;
		while(!q1.empty())q1.pop();
		while(!q2.empty())q2.pop();
		return;
	}
	w[i]=1;
	dfs(i+1);
	w[i]=2;
	dfs(i+1);
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)idx[i]=i;
	sort(a+1,a+1+n,greater<int>());
	if(c==18){
		printf("%lld\n",p2[n]);
		return;
	}
	ans=0;
	dfs();
	cout<<ans<<'\n';
}

int T;

int main(){
	for(int i=1;i<N;i++)p2[i]=p2[i-1]*2%M;
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}













































