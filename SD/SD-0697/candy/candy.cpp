#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;
const int N=1e5+10;
long long n,m,dp[N*2],a[N],w[N],ans=0,minn=1e18,num;
long long fun(long long k){
	long long res=0;
	for(int i=num+1;i>=2;i--){
		long long g=1<<(i-1);
		if(w[i-1]<=k){
			k-=w[i-1];
			res+=g;
		} 
	}
	return res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>w[i];
		minn=min(minn,a[i]+w[i]);
	}
	for(int i=1;i<=60;i++){
		w[i]=minn<<(i-1);
		if(w[i]>m){
			num=i;
			break;
		}
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		dp[i]=dp[i-1]+a[i];
	}
	for(int i=0;i<=n;i++){
		long long k=m-dp[i];
		if(k>=0)ans=max(ans,fun(k)+i);
	}
	cout<<ans<<'\n';
	return 0;
}
