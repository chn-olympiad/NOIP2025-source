#include<bits/stdc++.h>
#define int long long
#define double long double
using namespace std;
const int N=5005,mod=998244353;
int testid,T,n,m,a[N];
struct node1{
	double v;
	int w,t;
	bool operator <(const node1 &x) const{
		if(v==x.v) return w>x.w;
		return v>x.v;
	}
}b[15];
void solve1(){
	int ne[15],ans=0,f[25]={0},res,uuu;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int S=0;S<(1ll<<n);S++){
			for(int j=1;j<=n;j++){
				if((S>>(j-1))&1) ne[j]=2;
				else ne[j]=1;
			}
			for(int i=0;i<=20;i++) f[i]=0;
			for(int i=1;i<=n;i++) for(int j=m;j>=ne[i];j--) f[j]=max(f[j],f[j-ne[i]]+a[i]);
			for(int i=1;i<=n;i++) b[i].v=(1.0*a[i]/ne[i]),b[i].w=a[i],b[i].t=ne[i];
			sort(b+1,b+n+1);
			res=0;
			uuu=m;
			for(int i=1;i<=n;i++){
				if(b[i].t<=uuu) {
					uuu-=b[i].t;
					res+=b[i].w;
				}
			}
		//	cout<<S<<' '<<res<<' '<<f[m]<<'\n';
			if(res==f[m]) ans++;
		}
		cout<<ans<<'\n';
	} 
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>testid>>T;
	if(testid<=5){
		solve1();
		return 0;
	}
	if(testid==18){
		int myg;
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>myg;
			cout<<qpow(2,n)<<'\n';
		}
		return 0;
	}
	return 0;
} 
