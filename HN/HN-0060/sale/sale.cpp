#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll md=998244353;
ll fpow(ll x,ll y,ll p){
	ll res=1;
	while(y){
		if(y&1) res=(res*x)%p;
		y>>=1,x=(x*x)%p;
	}
	return res;
}
int CC,T,n,m;
ll f2[5005],fp[5005],ifp[5005],a[5005],ans;
int C(int x,int y){
	if(x<y||y<0||x<0) return 0;
	return fp[x]*ifp[y]%md*ifp[x-y]%md;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();
	fp[0]=1,f2[0]=1;
	for(int i=1;i<=5000;i++)
		fp[i]=fp[i-1]*i%md,f2[i]=f2[i-1]*2%md;
	ifp[5000]=fpow(fp[5000],md-2,md);
	for(int i=4999;i>=0;i--)
		ifp[i]=ifp[i+1]*(i+1)%md;
	cin>>CC>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++){//num i be droped
			int xx=n;
			for(int j=1;j<=n;j++){
				if(a[i]<2*a[j]&&a[j]<a[i]){//can be nxt i
					// int xx=lower_bound(a+1,a+1+n,a[i]-a[j])-a-1;
					while(xx&&a[xx]>=a[i]-a[j]) xx--;
					int k1=i-j-1;
					int k2=n-i;
					ans=(ans+f2[xx]*C(k1+k2,m-2-k2)%md)%md;
					// cout<<a[i]<<"->"<<a[j]<<":"<<xx<<" "<<k1<<" "<<k2<<endl;
				}
				if(a[j]>=a[i]) break;
			}
		}
		cout<<((fpow(2,n,md)-ans)%md+md)%md<<'\n';
	}
	return 0;
}
//100pts
/*
9:32 start
greedy+dp?
11:37 AC!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
QAQ
TLE ON 24,25?
not big problem
11:45 AC.
*/