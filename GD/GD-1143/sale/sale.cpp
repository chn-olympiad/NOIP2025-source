#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n,m,a[5005],p[5005];
ll s[5005]={1};
ll const mo=998244353;
ll pluss(ll p){
	ll s=2,ans=1;
	while(p){
		if(p%2)ans=ans*s%mo;
		p/=2;
		s=s*s%mo;
	}
	return ans%mo;
}
bool cmp(int a,int b){
	return a>b;
}
bool chk(){
	if(a[1]>=a[2]+a[3]&&a[1]/2>=a[2])return 1;
	for(int i=1;i<n;i++)if(a[i]!=a[i+1])return 0;
	return 1;
}
ll fd(){
	ll sum=0,ans=0;
	for(int i=2;i<n;i++){
		if(a[i]+a[i+1]>a[1])sum++;
		else break;
	}
	ans= (ans+s[n-sum-1])%mo;
	for(int i=2;i<=sum+1;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]+a[j]>a[1]){
				ans=(ans + s[n-j])%mo;
			}
			else break;
		}
	}
	return ans%mo;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<=5000;i++)s[i]=s[i-1]*2%mo;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(chk()){
			cout<<s[n]<<endl;
			continue;
		}
		if(a[1]>=a[2]+a[3]){
			cout<<(s[n-2]+s[n-1])%mo<<endl;
			continue;
		}
		else cout<<fd()<<endl;
	}
	return 0;
} 
