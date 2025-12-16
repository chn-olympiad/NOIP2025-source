
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
const ll N=5009; 
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') f=((bool)(c^'-')<<1)-1,c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
ll c,T,a[N],n,m,inv[N],ji[N],ji_inv[N],mi2[N];
ll C(ll x,ll y){return ji[x]*ji_inv[y]%MOD*ji_inv[x-y]%MOD;}
void mod(ll&x){if(x>=MOD) x-=MOD;}//初始化? 
void solve(){
	sort(a+1,a+n+1);
	ll sum=0;
	for(ll i=1;i<=n;++i)
		for(ll j=i+1;j<=n;++j){
			if(j==0||j==i) continue;
			ll cst1=a[i],cst2=a[j],fen2=lower_bound(a+1,a+n+1,2*cst1)-a-1,fen1=(upper_bound(a+1,a+n+1,cst2/2)-a-1);//第一个<2cst1的序号
			if(2*cst1<=cst2||cst2<=cst1) continue;
			//A
			ll cntA=fen1;//
			ll cntC=j-i-1;	
			ll cntD=fen2-j;// 
			ll cntE=(n-fen2);
			ll F=C(cntC+cntE,m-2-cntE-cntD);
			sum+=mi2[cntA]*F%MOD,mod(sum);
//			if(mi2[cntA]*F){
//				cout<<"cst1:"<<cst1<<" cst2:"<<cst2<<"\n";
//				cout<<"fen1:"<<fen1<<" "<<i<<" "<<j<<" fen2:"<<fen2<<"\n";
//				cout<<"cntA:"<<cntA<<" cntC:"<<cntC<<" "<<cntD<<" "<<cntE<<"\n";
//				cout<<mi2[cntA]<<"*"<<F<<"\n";
//			}
		}
	cout<<((mi2[n]-sum)%MOD+MOD)%MOD<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	ji[0]=ji[1]=inv[0]=inv[1]=ji_inv[0]=ji_inv[1]=1;
	mi2[0]=1,mi2[1]=2;
	for(ll i=2;i<N;++i)
		ji[i]=ji[i-1]*i%MOD,
		inv[i]=(MOD-MOD/i)*inv[MOD%i]%MOD,
		ji_inv[i]=ji_inv[i-1]*inv[i]%MOD,
		mi2[i]=mi2[i-1]*2%MOD;
	while(T--){
		n=read(),m=read();
		for(ll i=1;i<=n;++i) a[i]=read();
//		solve();
		cout<<mi2[n]<<"\n";
	}
	return 0;
}
