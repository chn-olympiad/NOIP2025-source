#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
int c,t;
int n;
long long a[5005],m,ans;
long long er[5005];
long long qpow(long long a,long long b){
	if(b==0) return 1;
	if(b==1) return a;
	long long res=qpow(a,b/2);
	if(b%2==0) return res*res%mod;
	else return res*res%mod*a%mod;
}
bool cmp(long long a,long long b){
	return a>b;
}
int main(){
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	cin>>c>>t;
	for(int i=0;i<=5000;i++) er[i]=qpow(2,i);
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<er[n]<<endl;
	}
	return 0;
}

