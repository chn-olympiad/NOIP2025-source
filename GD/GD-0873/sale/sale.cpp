#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x*=10;
		x+=ch-'0';
		ch=getchar();
	}
	return x*f;
}
int c,t;
int n,m,ans;
int a[5010],b[5010],f[5010];
bool cmp(int A,int B){
	return A>B;
}
ll ks(ll di,int mi){
	if(mi==0)return 1;
	if(mi==1)return di;
	ll t=ks(di,mi/2)%mod;
	if(mi%2==1){
		return ((t*t)%mod*di)%mod;
	}else return (t*t)%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		printf("%lld\n",ks(2,n));
	}
	return 0;
} 
