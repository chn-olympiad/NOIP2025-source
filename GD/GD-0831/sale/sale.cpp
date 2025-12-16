#include<bits/stdc++.h>
using namespace std;
int const mod=998244353;
long long a[5123];
long long n,m,ans;
long long fpow[51234];
long long fast_pow(int x,int y){
	if(y==1)return x;
	if(y%2==0){
		if(!fpow[y/2])fpow[y/2]=fast_pow(x,y/2)%mod;
		long long temp=fpow[y/2];
		return temp*temp%mod;
	}
	else{
		if(!fpow[y/2])fpow[y/2]=fast_pow(x,y/2)%mod;
		long long temp=fpow[y/2];
		return temp*temp%mod*x%mod;
	}
}
int vis[5123];
struct node{
	long long sta,la,num;
}candy[5123];
bool cmp(node l,node r){
	if(l.sta*r.la==r.sta*l.la){
		if(l.sta==r.sta)return l.num<r.num;
		return l.sta>r.sta;
	}
	return l.sta*r.la>r.sta*l.la;
}
void dfs(int dep){
	if(dep>n){
		vector<long long>dp(m+5,0);
//		for(int i=1;i<=n;i++){
//			cout<<vis[i]<<' ';
//		}
//		cout<<endl;
		for(int i=1;i<=n;i++){
			candy[i]={a[i],vis[i],i};
		}
		sort(candy+1,candy+1+n,cmp);
		long long have=m,total=0;
		for(int i=1;i<=n;i++){
			if(have<=0)break;
			if(candy[i].la<=have){
				total+=candy[i].sta;
				have-=candy[i].la;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=candy[i].la;j--){
				dp[j]=max(dp[j],dp[j-candy[i].la]+candy[i].sta);
			}
		}
//		cout<<total<<' '<<dp[m]<<endl;
		if(total==dp[m]){
			ans++;
			ans%=mod;
		}
		return;
	}
	vis[dep]=2;
	dfs(dep+1);
	vis[dep]=1;
	dfs(dep+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
