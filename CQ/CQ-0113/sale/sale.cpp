#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M= 5e3+5;
const int mod = 998244353;
int n,m,a[M],s[M],ans,pw[M];
int jc[M],inv[M];
int qpow(int x,int y,int s=1){
	while(y){
		if(y&1)s=s*x%mod;
		x=x*x%mod,y>>=1;
	}
	return s;
}
void init(int n){
	jc[0]=inv[0]=1;
	for(int i=1;i<=n;i++)jc[i]=jc[i-1]*i%mod;
	inv[n]=qpow(jc[n],mod-2);
	for(int i=n-1;i>0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int x,int y){
	if(y>x||x<0)return 0;
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
void Main(){
	cin>>n>>m;
	pw[0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];pw[i]=pw[i-1]*2%mod;
	}
	if(m==2*n-1){
		cout<<qpow(2,n)<<"\n";
		return;
	}
	sort(a+1,a+1+n),reverse(a+1,a+1+n);
	ans=qpow(2,n);
	for(int i=1;i<=n-2;i++){
		int l=i,r=n;
		while(l<r){
			int mid=(l+r+1)>>1;
			if(a[mid]*2>a[i])l=mid;
			else r=mid-1;
		}
		if(l==n||l==i)continue;
		for(int w=i-1;w<=min(m-2,2*(i-1));w++){
			int dp=C(i-1,w-i+1),k=m-w;
			for(int p=i+1,q=l+1;p<=l;p++){
				while(a[p]+a[q]>=a[i])q++;
				ans=(ans-dp*C(p-i-1,k-2)%mod*(pw[n-q+1]-1)%mod+mod)%mod;
			}
		}
	}
	for(int i=1;i<=n-1;i++){
		int l=i,r=n;
		while(l<r){
			int mid=(l+r+1)>>1;
			if(a[mid]*2>a[i])l=mid;
			else r=mid-1;
		}
		if(l==i)continue;
		for(int w=i-1;w<=min(m-1,2*(i-1));w++){
			int dp=C(i-1,w-i+1),k=m-w;
			for(int p=i+1;p<=l;p++){
				if(a[p]>=a[i])continue;
				ans=(ans-dp*C(p-i-1,k-2)%mod+mod)%mod;
			}
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	init(5000);
	int C,T;
	cin>>C>>T;
	while(T--)Main();
}
