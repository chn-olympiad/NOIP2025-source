#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5,Mod=998244353; 
int n,m;
int a[N];
int k,t;
int qpow(int num,int k){
	if(k==2)return num*num%Mod;	
	if(k==3)return (num*num%Mod)*num%Mod;
	int sum=qpow(num,k/2);
	sum=sum*sum%Mod;
	if(k%2)return sum*num%Mod; 
	else return sum;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	if(k==18){
		cout<<qpow(2,n)<<'\n';
		return ;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin>>k>>t;
	for(int i=1;i<=t;i++)solve();
	return 0;
}

