#include <bits/stdc++.h>
using namespace std;
template<typename TN> inline TN read(){
	TN rst=0;bool mns=0;
	char ch=getchar();
	while(!isdigit(ch)&&ch!='-')ch=getchar();
	if(ch=='-')mns=1,ch=getchar();
	while(isdigit(ch))rst=rst*10+(ch^48),ch=getchar();
	return mns?-rst:rst;
}
inline void main_solve();
#define mod 998244353
int ft[5005],dft[5005],pw2[5005];
inline int qpw(int u,int pw){
	int rst=1;
	while(pw){
		if(pw&1)rst=1ll*rst*u%mod;
		pw>>=1;
		u=1ll*u*u%mod;
	}
	return rst;
}
inline void main_init(){
	ft[0]=pw2[0]=1;
	for(int i=1;i<=5000;++i){
		ft[i]=1ll*ft[i-1]*i%mod;
		pw2[i]=(pw2[i-1]<<1)%mod;
	}
	dft[5000]=qpw(ft[5000],mod-2);
	for(int i=5000;i;--i)dft[i-1]=1ll*dft[i]*i%mod;
}
int TestCase=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	read<int>();
	TestCase=read<int>();
	main_init();
	while(TestCase--)main_solve();
}
int n,m,a[5005],b[5005];
inline int C(int u,int v){
	if(v<0||v>u)return 0;
	return 1ll*ft[u]*dft[v]%mod*dft[u-v]%mod;
}
inline void main_solve(){
	n=read<int>();
	m=read<int>();
	for(int i=1;i<=n;++i)a[i]=read<int>();
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	for(int i=1;i<=n;++i)b[i]=a[i]<<1;
	int ans=0;
	for(int u=1,v=1;u<=n;++u){
		while(v<n&&b[v+1]>a[u])++v;
		for(int i=u+1,j=n+1;i<=v;++i){
			while(b[i]+b[j-1]<b[u])--j;
			if(i==2&&m==u+1)continue;
			ans=(ans-1ll*C(i-2,m-u-1)*pw2[n-j+1])%mod;
		}
	}
	ans=(ans+pw2[n])%mod;
	cout<<(ans<0?ans+mod:ans)<<'\n';
}

