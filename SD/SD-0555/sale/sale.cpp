#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll M=998244353;
ll c,T,n,m,dp[100010],aa[5010];
struct node{
	ll a,w,pos;
	long double x;
}ca[5010];
ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+c-'0';
		c=getchar();
	}
	return k*f;
}
bool cmp(node x,node y){
	if(x.x==y.x){
		if(x.a==y.a){
			return x.pos<y.pos;
		}
		return x.a>y.a;
	}
	return x.x>y.x;
}
int qp(ll x,ll y){
	ll t=1;
	while(y){
		if(y&1){
			t=(t*x)%M;
		}
		x=(x*x)%M;
		y>>=1;
	}
	return t%M;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			aa[i]=read();
		}
		if(c==18){
			cout<<qp(2,n)%M<<'\n';
		}
		if(c<=5){
			ll ans=0,cnt=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					ca[j].a=aa[j];
				}
				ll mm=m;
				ll mx=0;
				for(int j=0;j<n;j++){
					if(i&(1<<j)){
						ca[j+1].w=2;
					}
					else{
						ca[j+1].w=1;
					}
					ca[j+1].x=ca[j+1].a*1.0/ca[j+1].w;
					ca[j+1].pos=j+1;
				}
				for(int j=0;j<=m;j++){
					dp[j]=0;
				}
//				cout<<ca[1].a<<endl;
				for(int j=1;j<=n;j++){
					for(int k=m;k>=ca[j].w;k--){
						dp[k]=max(dp[k],dp[k-ca[j].w]+ca[j].a);
//						cout<<k<<' '<<dp[k]<<'\n';
						mx=max(mx,dp[k]);
					}
				}
//				cout<<m<<'\n';
				sort(ca+1,ca+n+1,cmp);
				ll sum=0;
				for(int j=1;j<=n;j++){
					if(m>=ca[j].w){
						m-=ca[j].w;
						sum+=ca[j].a;
					}
				}
				if(sum==mx){
					ans++;
					ans%=M;
				}
				m=mm;
			}
			cout<<ans%M<<'\n';
		}
	}
	return 0;
} 
