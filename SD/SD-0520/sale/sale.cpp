#include<bits/stdc++.h>
#define maxn 5005
#define mod 998244353
using namespace std;
int c,m,n,t,a[maxn];
bool cmp(int a,int b){
	return a>b;
}
long long power(long long x,long long y){
	long long ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a)); 
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(a[1]==a[n]||m==2*n-1){
			cout<<power(2,n)%mod<<'\n';
			continue;
		}
		if(m==2){
			long long ans=power(2,n-2)%mod;
			ans+=2*power(2,n-2)%mod;
			cout<<ans%mod<<'\n';
			continue;
		}
	}
	return 0;
} 
