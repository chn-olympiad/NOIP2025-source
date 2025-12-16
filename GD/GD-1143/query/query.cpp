#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n,m,a[5005];
ll const mo=998244353;
bool cmp(int a,int b){
	return a>b;
}
ll pluss(ll p){
	ll s=2,ans=1;
	while(p){
		if(p%2)ans=ans*s%mo;
		p/=2;
	
	return ans%mo;
}
int main(){
	cout<<pluss(6);
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
//	cin>>c>>t;
//	while(t--){
//		cin>>n>>m;
//		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
//		sort(a+1,a+n+1,cmp);
//		if(a[1]>a[2]+a[3])
//	}
	return 0;
} 
