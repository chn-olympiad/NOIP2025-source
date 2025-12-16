#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(ll i=a;i<=b;i++)
#define ll long long
const int mod=998244353;
ll r(){
	ll x=0;char c;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
	return x;
}
const int maxn=5e4+3;
ll qp[maxn],a[maxn];
ll sum[maxn];
struct B{
	double b;
	int idx;
	ll ori;
	bool operator<(const B aa)const{
		if(b!=aa.b)return b>aa.b;
		if(ori!=aa.ori)return ori>aa.ori;
		return idx<aa.idx;
	}
}qq[maxn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	qp[0]=1;
	rep(i,1,50000){
		qp[i]=qp[i-1]*2;qp[i]%=mod;
		sum[i]=sum[i-1]+qp[i];sum[i]%=mod;
	}
	int C=r(),T=r();
	while(T--){
		bool ist=0;
		int n=r(),m=r();
		rep(i,1,n){
			a[i]=r();
			if(i>1&&a[i]!=a[i-1])ist=1;
		}
		if(ist==0){
			printf("%lld\n",qp[n]);continue;
		}
		ll ans=0;
		if(m==2&&n>=300){
			ans=qp[n-1]%mod;
			sort(a+1,a+1+n);
			int pos=upper_bound(a+1,a+1+n,a[n]/2)-a;
			pos--;
			if(pos<n)
			ans=ans+sum[n-1]-sum[pos];ans%=mod;
			printf("%lld\n",ans);continue;
		}
		rep(i,0,(1<<n)-1){
			bool f=0;
			ll tmp=i;int q=1;
			while(tmp||q<=n){
				if(tmp&1)qq[q].b=1.0*(a[q]/2);
				else qq[q].b=a[q];
				qq[q].idx=q;
				qq[q].ori=a[q];
				q++;
				tmp>>=1;
			}
			sort(qq+1,qq+1+n);
			ll co=m;
			tmp=0;int cost;ll ok=0;
			rep(j,1,n){
				if(qq[j].b!=qq[j].ori)cost=2;
				else cost =1;
				if(co>=cost){
					co-=cost;
					tmp+=qq[j].ori;
					ok+=(1<<(j-1));
				}
			}
			rep(j,0,(1<<n)-1){
				if(j==ok)continue;
				ll jj=j;ll tem=0;q=1;co=m;
				while(jj){
				if(jj&1){
				if(qq[q].b!=qq[q].ori)cost=2;
				else cost =1;
						if(co>=cost){
							tem+=qq[q].ori;
							co-=cost;
						}
					}
					q++;jj>>=1;
				}
				if(tem>tmp){
					f=1;break;
				}
				
			}
			if(f==0)ans++;
		}
		printf("%lld\n",ans);
	}
	}
/*
0 1
3 2
1 3 5
*/
