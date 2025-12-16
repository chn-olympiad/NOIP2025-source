#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a[5001];
struct str{
	int w,x;
}p[5001];
bool cmp(str x,str y){
	return 1.0*a[x.x]/x.w>1.0*a[y.x]/y.w;
}
bool cmpi(int x,int y){
	return x>y;
}
int r[5001],s[5001];
int qpow(int x,int k){
	if(k==0) return 1;
	int t=qpow(x,k/2);
	if(k%2) return (((t*t)%mod)*x)%mod;
	else return (t*t)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=10){
			int ans=0;
			for(int j=0;j<(1<<n);j++){
				for(int i=1;i<=n;i++){
					if((j>>i-1)&1) p[i].w=2,p[i].x=i;
					else p[i].w=1,p[i].x=i;
				}
				sort(p+1,p+1+n,cmp);
				int pr=0,ps=0;
				for(int i=n;i>=1;i--){
					r[i]=pr;
					s[i]=ps;
					if(p[i].w==1) pr=i;
					if(p[i].w==2) ps=i;
				}
				int mn=m,f=0;
				for(int i=1;i<=n;i++){
					if(mn==2&&p[i].w==1&&1.0*a[p[i].x]+a[p[r[i]].x]<1.0*a[p[s[i]].x]) f=1;
					if(mn>=p[i].w) mn-=p[i].w;
				}
				if(f) ans=(ans+1)%mod;
			}
			cout<<(qpow(2,n)+mod-ans)%mod<<endl;
		}
		else if(m==2){
			int ans=0;
			sort(a+1,a+1+n,cmpi);
			for(int i=2;i<=n;i++){
				if(a[1]>=a[i]*2) break;
				for(int j=n;j>i;j--){
					if(a[1]<a[j]*2) break;
					if(a[1]<=a[i]+a[j]) break;
					ans=(ans+qpow(2,n-j))%mod;
				}
				ans=(ans+1)%mod;
			}
			cout<<(qpow(2,n)+mod-ans)%mod<<endl;
		}
	}
	
	return 0;
}
