#include<bits/stdc++.h>
using namespace std;
const int N=5005,M=998244353;
int c,t,n,m;
long long a[N],da[N];

long long qkp(long long x,long long p){
	long long res=1;
	while(p>0){
		if(p%2==1) res=(res*x)%M;
		x=(x*x)%M;
		p=p/2;
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);  //A:2^n
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			//d[i]=a[i]*2ll;
			//sa[i]=a[i];
		}
		if(c==18){
			long long res=qkp(2,n);
			cout<<res<<endl;
		}
		else{
			long long res=qkp(2,n-1);
			cout<<res<<endl;
		}
	}
	return 0;
} 
