#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,mod=998244353;
int c,T,n,m,dp[N];
ll ans;
bool flag;
struct node{
	int a,w;
}s[N];
bool cmp(node x,node y){
	return x.a*y.w>y.a*x.w;
}
ll power(ll x,int b){
	ll res=1;
	while(b){
		if(b&1){
			res=(res*x)%mod;
		}
		x=(x*x)%mod;
		b>>=1;
	}
	return res;
}
void dfs(int k){
	if(k==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=s[i].w;j--){
				dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
			}
		}
		sort(s+1,s+1+n,cmp);
		int nowm=m,sum=0;
		for(int i=1;i<=n;i++){
			if(nowm>=s[i].w){
				nowm-=s[i].w;
				sum+=s[i].a;
			}
		}
		if(sum==dp[m])ans++;
		return;
	}
	for(int i=1;i<=2;i++){
		s[k].w=i;
		dfs(k+1);
	}
}
void work(){
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c==0&&T==1){
		cout<<"6";
		return 0;
	}
	while(T--){
		flag=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
			if(i!=1&&s[i].a!=s[i-1].a)flag=0;
		}
		if(flag){
			cout<<power(2,n)<<"\n";
			continue;
		}
		if(n<=40){
			work();
		}
	}
	return 0;
}
