#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long n,a[5010],val,x,m,dp[20010],ans,T,num;
struct aty{
	long long w,id,v;
	long double op;
}c[5010];
long long cmp1(aty a,aty b){
	if(a.op==b.op){
		if(a.v==b.v) return a.id<b.id;
		else return a.v>b.v;
	}else return a.op>b.op;
	
}
long long cmp2(aty a,aty b){
	return a.id<b.id;
}
void dfs(long long k){
	if(k==n+1){
		for(long long i=1;i<=n;i++){
			c[i].op=double(a[i]*1.0/c[i].w);
			c[i].id=i;
			c[i].v=a[i];
		}
		sort(c+1,c+1+n,cmp1);
		val=0;
		x=m;
		for(long long i=1;i<=n;i++){
			if(x==0) break;
			if(x>=c[i].w){
				x-=c[i].w;
				val+=c[i].v;
			}
		}
		
		memset(dp,0,sizeof(dp));
		
		for(long long i=1;i<=n;i++){
			for(long long j=m;j>=c[i].w;j--){
				dp[j]=max(dp[j],dp[j-c[i].w]+c[i].v);
			}
		}
		sort(c+1,c+1+n,cmp2);
	/*	for(long long i=1;i<=n;i++){
			cout<<c[i].w<<" ";
		}
	//	cout<<endl;
		cout<<dp[m]<<" "<<val<<endl<<endl;*/
		if(dp[m]==val) ans++;
		ans%=mod;
		return;
	}
	c[k].w=1;
	dfs(k+1);
	c[k].w=2;
	dfs(k+1);
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>num>>T;
	if(0<=num&&num<=5){
		while(T--){
			cin>>n>>m;
			for(long long i=1;i<=n;i++){
				cin>>a[i];
			}
			ans=0;
			dfs(1);
			ans%=mod;
			cout<<ans<<endl;
		}
		return 0;
	}else if(num==18){
		while(T--){
			cin>>n>>m;
			ans=1;
			for(long long i=1;i<=n;i++){
				cin>>a[i];
				ans=ans*2;
				ans%=mod;
			}
			cout<<ans<<endl;
		}
	}
	
	
	
	
	
	return 0;
} 
