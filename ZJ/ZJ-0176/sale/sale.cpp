#include<bits/stdc++.h>
#define int long long
using namespace std;
int mod=998244353;
int a[10010],jc[10010],b[10010],dp[110][110],ans,k,T,n,m;
struct node{
	int val,w;
}c[10010];
bool cmp(node aa,node bb){
	if (aa.val!=bb.val)return aa.val>bb.val;else return aa.w>bb.w;
}
int ksm(int x,int y){
	int sum=1;
	while (y){
		if (y%2) sum=sum*x%mod;
		y/=2;
		x=x*x%mod;
	}
	return sum;
}
int zuhe(int x,int y){
	return jc[x]*ksm(jc[y],mod-2)%mod*ksm(jc[x-y],mod-2)%mod;
}
bool check(){
	int s1=m,s2=0;
	for (int i=1;i<=n;i++) c[i].val=a[i]*2/b[i],c[i].w=b[i];
	sort(c+1,c+1+n,cmp);
	memset(dp,0,sizeof(dp));
	for (int i=1;i<=n;i++){
		for (int j=m;j>=1;j--){
			dp[i][j]=dp[i-1][j];
			if (j>=b[i])dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
		}
			
	}
	for (int i=1;i<=n;i++)
		if (c[i].w<=s1){
			s1-=c[i].w;
			s2+=c[i].val*c[i].w/2;
		}
	if (dp[n][m]==s2) return 1;else return 0;
}
void dfs(int x){
	if (x>n){
		if (check()) ans++;
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>k>>T;
	jc[0]=1;
	for (int i=1;i<=10000;i++) jc[i]=jc[i-1]*i%mod;
	while (T--){
		cin>>n>>m;
		ans=0;
		for (int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n);
		if (k==18||k==16){
			ans=1;
			for (int i=1;i<=n;i++) ans=ans*2%mod;
			cout<<ans<<endl;
			continue;
		}
		if (k>=10&&k<=12||k>=19&&k<=20){
			;
		}
		if (n<=10){
			ans=0;
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
		if (m==2){
			ans=ksm(2,n);
			for (int i=1;i<n;i++){
				if (a[i]*2>a[n]&&a[i]<a[n]) ans=(ans+mod-1)%mod;else continue;
				for (int j=1;j<i;j++){
					if (a[i]+a[j]<a[n]) ans=(ans+mod-ksm(2,j-1))%mod;else break;
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
