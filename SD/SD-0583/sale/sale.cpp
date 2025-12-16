#include<bits/stdc++.h>
#define rd read()
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return f*x;
}
const int N=5e3+10;
const int mod=998244353;
int a[N];
bool cmp(int a,int b){
	return a>b;
}
long long pw(long long a,int b){
	long long ans=1; 
	while(b){
		if(b&1){
			ans=(ans*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=rd,t=rd;
	while(t--){
		int n=rd,m=rd;
		for(int i=1;i<=n;i++) a[i]=rd;
		sort(a+1,a+1+n,cmp);
		long long ans=1;
		if(m){
			if(a[1]==a[2]){
				int id=2;
				while(a[id]==a[2]){
					id++;
				}
				id--;
				ans*=pw(2,n-id),ans%=mod;
				ans=(ans*id)%mod*(id-1)%mod;
			}else{
				int id=2;
				while(a[id]==a[2]){
					id++;
				}
				id-=2;
				ans*=pw(2,n-id),ans%=mod;
				ans=(ans*id)%mod;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
//freopen("recall.in","w",stdin);
//freopen("recall.out","r",stdout);

__ZeroEgg__
*/

