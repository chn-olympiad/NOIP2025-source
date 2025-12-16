#include <bits/stdc++.h>
using namespace std;
const int q=998244353;
#define ll long long
#define ull unsigned long long
int c,t,n,m,a[5005],dp[5005][11000];
ll x,y;
inline ull q_pow(ull a,ull p){
	if (!p) return 1;
	if (p==1) return a;
	if (p&1) return a*q_pow(a,p-1)%q;
	ll t=q_pow(a,p>>1);
	return t*t%q;
}
inline void exgcd(ll a,ll b){
	if (!b){
		x=1,y=0;
		return;
	}
	exgcd(b,a%b);
	ll t=x;
	x=y;
	y=t+a/b*y;
	cout<<x<<' '<<y<<endl;
	return;
}
inline void A_solve(){
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++) scanf("%d",&a[i]);
	if (m>=n){printf("1\n");}
	else{//n个坑m个数 
		ll ans=1;
		for (int i=n,j=m;i>m;i--,j--)
			ans=ans*i%q;//选位置 
		//去重复
		for (int i=m;i>=2;i--){
			if (ans%i==0){ans/=i;}
			else{
				exgcd(i,ans);
				ans=ans*x*i%q;
			}
			//ans/=i;
		}
			
		printf("%lld\n",ans);
	}
	return;
}
struct nodes{
	int a,w;
}good[5005];
inline bool cmp(nodes a,nodes b){
	if (a.a*1.0/a.w==b.a*1.0/b.w) return a.a>b.a;
	return a.a*1.0/a.w>b.a*1.0/b.w;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if (c==18){
		while (t--) A_solve();
		return 0;
	}
	while (t--){
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++) scanf("%d",&good[i].a);
		ull ceil=q_pow(2,n);
		int ans=0;
		for (ull i=0;i<ceil;i++){
			ll t=i,cnt=0;int cash=m;
			for (int j=1;j<=n;j++){
				if (t&1) good[j].w=2;
				else good[j].w=1;
				t>>=1;
			}
			sort(good+1,good+1+n,cmp);
			for (int j=1;j<=n;j++){
				if (!cash) break;
				if (cash<good[j].w) continue;
				cnt+=good[j].a;
				cash-=good[j].w;
			}
			memset(dp,0,sizeof(dp));
			//dp[1][0]=1;//i物品j块钱 
			ll mx=-1;//01背包 
			//for (int k=1;k<=n;k++) 
			for (int k=1;k<=n;k++){
				//if (k==i) continue;
				for (int j=m;j>=good[k].w;j--){
					dp[k][j]=max(dp[k][j-good[k].w]+good[k].a,dp[k][j]);
				}
			}
			for (int j=1;j<=n;j++) mx=max(mx,(1ll)*dp[j][m]);
			if (mx==cnt) ans++;
			//cout<<i<<' '<<cnt<<' '<<mx<<endl;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*20
18 1
6 3
1 1 1 1 1 1
*/
/*
0 1
3 2
1 3 5
*/
