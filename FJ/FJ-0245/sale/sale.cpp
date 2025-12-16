#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int MAXN=5e3+10;
int c,t,cnt;
int n,m,a[MAXN];
long long qpow(long long a,long long b){
	long long res=1;
	while(b){
		if(b%2==1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<endl;
		if(m==2){
//			cout<<114514<<" ";
			for(int i=1;i<=n;i++){
				if(2*a[i]>(a[n])){
					cnt=i-1;
					break;
				}
			}
//			cout<<cnt<<endl;
			cout<<(qpow(2,n-1)+qpow(2,cnt))%mod<<endl;
			continue;
		}else{
			cout<<qpow(2,n)%mod<<endl;
			continue;
		}
	}
//	cout<<qpow(2,15)<<" "<<qpow(2,n-1)<<" "<<qpow(2,n)<<endl;
	return 0;
}

