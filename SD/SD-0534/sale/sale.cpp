#include <bits/stdc++.h>
#define ll long long
#define M 998224353
using namespace std;
ll a[5050];
int ksm(int k){
	int e=2,ee=1;
	if(k==0) return 1;
	if(k==1) return 2;
	while(k>1){
		if(k%2==0){
		k/=2;
		e*=2;
	}
	else{
		ee=e;
		k--;
	}
	}
	
	return ee*e;
}
void sol(int n,int m){
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+1+n);
	ll lau=0,smm=0;
	for(int i=1;i<n;i++){
		if(a[i]<=(a[n]/2)) smm++;
		else lau++;
	}
	cout<<ksm(n)-ksm(smm)*ksm(lau-1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		int n,m;
		cin>>n>>m;
		sol(n,m);
	}
	return 0;
}
