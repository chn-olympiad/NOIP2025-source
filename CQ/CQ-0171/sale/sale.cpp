#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,op,t,ans,a[5001],p[5001],f[5001];
struct dcz{
	int x,w;
	double v;
}b[5001];
bool cmp(dcz x,dcz y){
	if(x.v==y.v) return x.x>y.x;
	return x.v>y.v;
}
void sol(int wh){
	if(wh>n){
		for(int i=1;i<=n;i++){
			b[i]={a[i],p[i],1.0*a[i]/p[i]};
		}
		sort(b+1,b+n+1,cmp);
		int vl=m,sm=0;
		for(int i=1;i<=n;i++){
			if(vl>=b[i].w) vl-=b[i].w,sm+=b[i].x;
		}
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-b[i].w]+b[i].x);
			}
		}
		if(f[m]==sm) ans++;
		return;
	}
	p[wh]=1;
	sol(wh+1);
	p[wh]=2;
	sol(wh+1);
}
int ksm(int a,int b){int ans=1;while(b){if(b&1) ans=a*ans%mod;b>>=1,a=a*a%mod;}return ans;}
bool ccp(int x,int y){
	return x>y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>op>>t;
	while(t--){
		cin>>n>>m;
		if(n==1){cout<<2<<"\n";continue;}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,ccp);
		if(op<=5){ans=0;sol(1);cout<<ans<<"\n";continue;} 
		if(op==18||op==16){
			cout<<ksm(2,n)<<'\n';
		}
		if(m==2){
			ans=ksm(2,n-1)+1;
			for(int i=2;i<=n;i++){//枚举第一个为 1 的点 
				if(1.0*a[i]<=1.0*a[1]/2) ans=(ans+ksm(2,n-i))%mod;
				else 
				for(int j=i+1;j<=n;j++){//枚举第二个为 1 的点
					if(1.0*a[i]<=1.0*a[1]/2){
						ans=(ans+ksm(2,n-j))%mod;
					}
					else if(1.0*a[i]>=1.0*a[1]/2){
						if(a[i]+a[j]>=a[1]) ans=(ans+ksm(2,n-j))%mod;
					}
//					cout<<i<<' '<<j<<" "<<ans<<"\n";
				}
			}
			cout<<ans<<"\n";
		}
		
	}
	return 0;
}
/*
排个序先。

2^n*n 是儿子暴力分。

m=2 的分只需要考虑前两个糖。

这两个拼上 A 性质有 44。

思考 b 性质怎么做。

你发现 b 性质就是直接把这个东西给沉底了。

那么我们只需要考虑沉底了多少个下去，这就可以做了。 

先尝试去拼 72。 

最后拼了 100+48+0+30

破防了，被 t2 送退役了，这个计数是啥阴啊，明年再来。 
*/
