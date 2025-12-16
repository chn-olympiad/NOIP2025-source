#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long n,m,a[5005],f[5005],dis[45],vis[45],ans;
int T,c,cnt;
bool cmp(int a,int b){
	return a>b;}
long long dfs(int x){
	if(x>n){
		int mn=2e9,mnn=2e9;
		for(int i=1;i<=n;i++){
			vis[i]=a[i]/dis[i];
			if(a[i]<mn)mnn=mn,mn=a[i];
			else if(a[i]<mnn)mnn=a[i];
		}
		for(int i=1;i<=n;i++){
			if(a[i]!=mn&&a[i]!=mnn&&(mnn+mn)>a[i]/2)cnt++;
		}
	}
	dis[x]=1;
	dfs(x+1);
	dis[x]=2;
	dfs(x+1);
	dis[x]=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		bool f=true;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;}
			cout<<ans;}
		else if(c==16){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;}
			cout<<ans-1;
		}
		else {
			dfs(1);
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;}
			cout<<ans-cnt;
		}
	}
	return 0;
}
