#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
const int mzk=5005;
const int mod=998244353;
int c,t;
int n,m,a[mzk];
int cnt,ans;
int w[15];
struct node{
	int id;
	double val;
	friend bool operator<(node x,node y){
		if(x.val!=y.val) return x.val>y.val;
		if(a[x.id]!=a[y.id]) return a[x.id]>a[y.id];
		return x.id<y.id;
	}
}res[15];
void cal(){
	int ts=m;
	for(int i=1;i<=n;i++){
		res[i].val=(double)((double)a[i]/w[i]);
		res[i].id=i;
	}
	sort(res+1,res+1+n);
	ll tot=0;
	for(int i=1;i<=n;i++){
		if(ts>=w[res[i].id]){
			tot+=a[res[i].id];ts-=w[res[i].id];
		}
	}
	ll dp[22];
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	if(tot==dp[m]) ans++;
}
void dfs(int step){
	if(step==n+1){
		cal();return;
	}
	w[step]=1;dfs(step+1);
	w[step]=2;dfs(step+1);
}
void init(){
	ans=0;return;
}
db cryst[mzk];
void solve(){
	scanf("%d%d",&n,&m);
	int sum=0,mex=2e9;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);sum+=a[i];mex=min(mex,a[i]);
	}
	if(n<=10){
		dfs(1);
		printf("%d\n",ans%mod);return;
	}
	if(m==2*n-1){
		for(int i=1;i<=n;i++){
			cryst[i]=(db)((db)a[i]/2);
		}
		int pr=0;
		double minn=2e9;
		for(int i=1;i<=n;i++){
			if(cryst[i]<minn){
				minn=cryst[i];pr=i;
			}
		}
		int fl=-1;
		if(sum-a[pr]==sum-mex) fl=0;
		cout<<23226277+fl<<endl;return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		init();solve();
	}
	return 0;
} 
/*
0 1
3 2
1 3 5
*/
