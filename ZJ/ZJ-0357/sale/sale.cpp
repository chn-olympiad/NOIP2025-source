#include<bits/stdc++.h>
#define int long long
#define fr(s) freopen(s".in","r",stdin)
#define fw(s) freopen(s".out","w",stdout)
#define ff(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout)
using namespace std;
const int N=5010,mod=998244353;
int c,t;
int n;
double m;
int f[N];
struct candy{
	int val,w;
}a[N],b[N];
int ans,cnt;
bool cmp(candy x,candy y){
	if(x.val*y.w!=x.w*y.val)return x.val*y.w>x.w*y.val;
	return x.val>y.val;
}
void dfs1(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		sort(b+1,b+n+1,cmp);
		int sum=0;
//		for(int i=1;i<=n;i++){
//			cout<<b[i].w<<" "<<b[i].val<<":";
//		}
//		cout<<"\n";
		int mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=b[i].w){
				mm-=b[i].w;
				sum+=b[i].val;
			}
		}
//		cout<<sum<<"\n";
		int maxn=0;
		for(int i=0;i<=m;i++){
			f[i]=-mod;
		}
		f[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j-b[i].w]+b[i].val,f[j]);
				maxn=max(maxn,f[j]);
			}
		}
		if(sum==maxn)ans++;
//		for(int i=1;i<=m;i++){
//			cout<<f[i]<<" ";
//		}
//		cout<<"\n";
		return ;
	}
	a[u].w=1;
	dfs1(u+1);
	a[u].w=2;
	dfs1(u+1);
}
void solve1(){
	dfs1(1);
	cout<<ans%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ff("sale");
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
		}
		if(c<=6){
			solve1();
		}
	}
	return 0;
}
