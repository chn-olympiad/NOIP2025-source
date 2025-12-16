#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
using namespace std;
typedef long long ll;
#define cin skdjfj
#define cout lkdsfs
ifstream cin("sale.in");
ofstream cout("sale.out");
const int MAXN=5005;
const ll MOD=998244353;
int TC;
int n,m,a[MAXN];

namespace Baoli1{
	pair<ll,ll>b[MAXN];
	bool cmp(pair<ll,ll>x,pair<ll,ll>y){
		if(x.first*y.second==y.first*x.second){
			return x.first>y.first;
		}
		return x.first*y.second>y.first*x.second;
	}
	ll f[MAXN];
	void Do(){
		ll ans=0;
		rep(i,0,(1<<n)-1){
			rep(j,1,n){
				b[j].first=a[j];
				if((i>>(j-1))&1){
					b[j].second=2;
				}else{
					b[j].second=1;
				}
			}
			sort(b+1,b+n+1,cmp);
			rep(j,1,m){
				f[j]=0;
			}
			ll ra=0;
			rep(j,1,n){
				for(int k=m;k>=b[j].second;--k){
					f[k]=max(f[k],f[k-b[j].second]+b[j].first);
					ra=max(ra,f[k]);
				}
			}
			ll ja=0;
			int M=m;
			rep(j,1,n){
				if(M>=b[j].second){
					M-=b[j].second;
					ja+=b[j].first;
				}
			}
			// if(i==(1<<n)-2){

			// 	cout<<ra<<" "<<ja<<"\n";
			// 	cout<<i<<"\n";
			// 	rep(j,1,n){
			// 		cout<<b[j].first<<" "<<b[j].second<<"\n";
			// 	}
			// }
			if(ja==ra){
				ans++;
			}else{
			}
		}
		cout<<ans<<"\n";
	}
}
ll nm2[MAXN];
void Do(int tt){
	cin>>n>>m;
	nm2[0]=1;
	rep(i,1,n){
		nm2[i]=nm2[i-1]*2%MOD;
	}
	bool as=true;
	rep(i,1,n){
		cin>>a[i];
		if(a[i]!=a[1]){
			as=false;
		}
	}
	sort(a+1,a+n+1);
	// rep(i,1,n){
	// 	cout<<a[i]<<" \n"[i==n];
	// }
	if(as||m==1||m==2*n-1||m==2*n-2){
		ll ans=1;
		rep(i,1,n){
			ans=ans*2%MOD;
		}
		if(m==2*n-2&&a[1]*2>a[2]&&a[1]!=a[2]){
			ans--;
			ans=(ans+MOD)%MOD;
		}
		cout<<ans<<"\n";
		return;
	}

	if(m==2){
		ll ans=1;
		rep(i,1,n){
			ans=ans*2%MOD;
		}
		int ma=0;
		rep(i,1,n){
			ma=max(ma,a[i]);
		}
		ll bs=1;
		int se=0;
		for(int i=n;i>=1;--i){
			if(a[i]*2>ma&&a[i]!=ma){
				while(a[se+1]+a[i]<ma){
					se++;
					bs=bs*2%MOD;
				}
				// cout<<a[i]<<" "<<se<<"\n";
				ans=(ans-bs+MOD)%MOD;
			}
		}
		cout<<(ans)%MOD<<"\n";
		return;
	}
	Baoli1::Do();
	return;
}
int main(){
	int T;
	cin>>TC>>T;
	rep(i,1,T){

		Do(i);
	}
	return 0;
}