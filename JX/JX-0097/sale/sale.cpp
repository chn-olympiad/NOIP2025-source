#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5001,mod=998244353;
int a[N];
bool v;
int ksm(int x,int k){
	int ans=1;
	while(k){
		if(k&1)ans=ans*x%mod;
		k>>=1;
		x=x*x%mod;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,v=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i!=1)v=1;
		}
		sort(a+1,a+n+1);
		if(v==0){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		if(m==2){
			int ans=0;
			ans+=ksm(2,n-1);
			if(a[n-1]<a[n-2]*2)ans-=ksm(2,n-2);
			if(a[n]>a[n-1]+a[n-2]&&a[n]<2*a[n-1])ans+=ksm(2,n-2);
			cout<<ans%mod<<"\n";
			continue;
		}
	}
	return 0;
}
