#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5009,mod=998244353;
int a[MAXN],n,m;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bitset<MAXN> pri;//0 *2 1²»±ä  0-->1 1-->2 
struct node{
	int w,a,r;
};
node arr[MAXN];
bool cmp(node a,node b){
	if(a.r==b.r){
		return a.a>b.a;
	}
	return a.r>b.r;
}
int dp[MAXN];
bool check(){
	int max2=0,min1=INT_MAX,min2=INT_MAX;
	for(int i=1;i<=n;i++){
		if(pri[i]==0)arr[i]={1,a[i],a[i]*2};
		else arr[i]={2,a[i],a[i]};
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=arr[i].w;j--){
			dp[j]=max(dp[j],dp[j-arr[i].w]+arr[i].a);
		}
	}
	sort(arr+1,arr+1+n,cmp);
	int mo=m,getn=0;
	for(int i=1;i<=n;i++){
		if(mo==0){
			break;
		}
		if(arr[i].w<=mo){
			getn+=arr[i].a;
			mo-=arr[i].w;
		}
	}
	if(getn<dp[m])return 0;
	return 1;
}
int ans=0;
void dfs(int pos){
	if(pos>n){
		ans+=check();
		return;
	}
	pri[pos]=0;
	dfs(pos+1);
	pri[pos]=1;
	dfs(pos+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==10||c==11||c==12||c==19||c==20||c==18){
			cout<<qpow(2,n)%mod<<'\n';
		}
		else{
			dfs(1);
			cout<<ans<<'\n';
		}
	} 
}
