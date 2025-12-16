#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
const int N = 5e3+3;
const int mod = 998244353;
int qpow(int a,int b){
	int re=1;
	while(b){
		if(b&1)re=re*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return re;
}
int c,t,n,m,a[N],ans,dp[N];
struct node{
	int val,a,w;
}lst,cd[N];
bool cmp(node a,node b){
	if(a.val!=b.val)return a.val>b.val;
	return a.a>b.a;
}
void pr(){
	for(int i=1;i<=n;i++)cerr<<cd[i].val<<' ';
}
void cal(int x){
	for(int i=0;i<n;i++){
		cd[i+1]=(node){a[i+1]*2ll/(((x>>i)&1ll)+1ll),a[i+1],(((x>>i)&1ll)+1ll)};
	}
	sort(cd+1,cd+n+1,cmp);
	int w=m,pp=0;
	for(int i=0;i<=m+2;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		if(w>=cd[i].w){
			w-=cd[i].w;
			pp+=cd[i].a;
		}
		if(w==0)break;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--)dp[j+cd[i].w]=max(dp[j+cd[i].w],dp[j]+cd[i].a);
	}
//	cerr<<pp<<' '<<max(dp[m],dp[m-1])<<'\n';
	if(pp!=max(dp[m],dp[m-1]))ans--;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=qpow(2,n);
		if(n<=10){
			for(int i=0;i<(1<<n);i++){
				cal(i);
			}
			if(ans<0){
				ans%=mod;
				ans+=mod;
				ans%=mod;
			}
		}
		cout<<ans<<'\n';
	}
}
