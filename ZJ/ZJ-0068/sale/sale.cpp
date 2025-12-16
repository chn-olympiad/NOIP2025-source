#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define SZ(x) (int)(x).size()
#define ALL(x) (x).begin(),(x).end()
using namespace std;
const int N=5005,mod=998244353;
int __,_,n,m,a[N],fc[N],ifc[N];
inline int ksm(int x,int y){
	int z=1;
	while(y){
		if(y&1)z=1ll*z*x%mod;
		x=1ll*x*x%mod,y>>=1;
	}
	return z;
}
inline void ini(int n){
	fc[0]=1;
	for(int i=1;i<=n;i++)fc[i]=1ll*fc[i-1]*i%mod;
	ifc[n]=ksm(fc[n],mod-2);
	for(int i=1;i;i--)ifc[i-1]=1ll*ifc[i]*i%mod;
}
inline int C(int x,int y){return y<0||x<y?0:1ll*fc[x]*ifc[y]%mod*ifc[x-y]%mod;}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	ini(5000);
	cin>>__>>_;
	while(_--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		if(n<=10){
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				int ss=0;
				for(int j=0;j<n;j++)ss+=i>>j&1;
				if(ss+n<=m){ans++;continue;}
				basic_string<int> b[2];
				for(int j=1;j<=n;j++)b[i>>(j-1)&1].pb(a[j]);
				int s=m,p0=0,p1=0;
				ll v=0,mx=0,nv=0;
				for(int j=1;j<=n;j++){
					if(s>1&&p1<SZ(b[1])&&(p0>=SZ(b[0])||b[1][p1]>=b[0][p0]*2))
						v+=b[1][p1++],s-=2;
					else if(s>0&&p0<SZ(b[0]))v+=b[0][p0++],s--;
				}
				//cerr<<p0<<' '<<p1<<' '<<'\n';
				for(int j=0;j<SZ(b[0])&&j<m;j++)mx+=b[0][j];
				for(int j=0;j<SZ(b[1])&&j<m/2;j++){
					nv+=b[1][j];
					ll vv=0;
					for(int k=0;k<SZ(b[0])&&k<m-(j+1)*2;k++)
						vv+=b[0][k];
					mx=max(mx,nv+vv);
				}
				//cerr<<v<<' '<<mx<<'\n';
				if(v==mx)ans++;
			}
			cout<<ans<<'\n';
		}
		else cout<<ksm(2,n)<<'\n';
		//for(int i=1;i<=n&&a[i]*2>a[1];i++){

		//}
	}
}
// 10:41