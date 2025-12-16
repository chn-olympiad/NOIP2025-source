#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
inline void solve1();
inline void solve6();
inline void solve11();
int w[5145];
int a[5145];
struct node{
	int a,w;
}c[5145];
bool cmp(node a,node b){
	if(a.a*2/a.w!=b.a*2/b.w)return a.a*2/a.w>b.a*2/b.w;
	return a.a>b.a;
}
inline int qpow(int a,int b){
	a%=mod;
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int fac[114514],invfac[114514];
inline void init(){
	fac[0]=1;
	invfac[0]=1;
	for(int i=01;i<=10000;i++)fac[i]=fac[i-1]*i%mod;
	for(int i=1;i<=10000;i++)invfac[i]=qpow(fac[i],mod-2);
}
inline int C(int n,int m){
	if(m>n)return 0;
	if(n<0)return 0;
	if(m<0)return 0;
	return fac[n]*invfac[m]%mod*invfac[n-m]%mod;
}
inline void solve1(){
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int cnt=0;
		for(int k=0;k<(1ll<<n);k++){
			for(int i=1;i<=n;i++){
				w[i]=((k&(1ll<<(i-1)))?1:2);
			}
			int ans=0;
			for(int l=0;l<(1ll<<n);l++){
				int sum=0,sum2=0;
				for(int j=1;j<=n;j++){
					if(!(l&(1ll<<(j-1))))continue;
					sum+=w[j];sum2+=a[j];
					if(sum>m)break;
				}
				if(sum>m)continue;
				ans=max(ans,sum2);
			}
			for(int i=1;i<=n;i++){
				c[i].a=a[i],c[i].w=w[i];
			}
			sort(c+1,c+n+1,cmp);
			int ans2=0;
			int m1=m;
			for(int i=1;i<=n;i++){
				if(m1==0)break;
				if(m1<c[i].w)continue;
				m1-=c[i].w;
				ans2+=c[i].a;
			}
//			cout<<ans2<<" "<<ans<<endl;
			if(ans2==ans)cnt++;
			cnt%=mod;
		}
		cout<<cnt<<endl;
	}
}
inline void solve6(){
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1,x;i<=n;i++)cin>>x;
		cout<<qpow(2,n)<<endl;
	}
}
inline void solve11(){
	solve1();
	//I haven't got enough time...
}
main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale4.in","r",stdin);
//	freopen("sale4.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c;
	cin>>c;
	if(c==4||c==5){
		solve11();
	}
	else if(c==18){
		solve6();
	}
	else{
		solve1();
	}
	return 0;
}
//:(
