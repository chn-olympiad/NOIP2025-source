#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN=5e3+10;
const ll mod=998244353;

int c,T;
int n,m;
int a[MAXN];
int rc[MAXN];

ll fpow(ll b,ll t){
	ll num=1,i=1;
	while(i<=t){
		if(i&t) num=(num*b)%mod;
		b=(b*b)%mod;
		i<<=1;
	}
	return num;
}

ll inv(ll x){
	return fpow(x,mod-2);
}

ll C(ll x,ll y){
	ll res=1;
	for(int i=1;i<=y;i++){
		res=(res*((x-i+1)/i%mod))%mod;
	}
	return res;
}

ll rC(ll x){
	ll res=1;
	if(rc[x]) return rc[x];
	for(int i=1;i<=x;i++){
		res=(res+C(x,i))%mod;
	}
	return rc[x]=res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		a[n+1]=-1;
		ll ans=rC(n);
		int to=0;
		for(int i=n;i>0;i--){
			if(a[i]!=a[i+1]){
				for(int j=i;j>=0;j--){
					if(a[i]/2>=a[j]){
						to=j;
						break;
					}
				}
			}
			for(int j=to+1,k=to;a[j]<a[i];j++){
				while(a[j]+a[k]>=a[i]) k--;
				ll r=j-to-1;
				ll sum=n-to-1-r,p=n-i,d=i-1-to-r-1,q,res=0;
				if(m-1>=sum){
					q=m-1-sum;
					for(int i=0;i+q<=p&&i<=d;i++){
						res=(res+C(p,i+q)*C(d,i)%mod)%mod;
					}
				}else{
					q=sum-m+1;
					for(int i=0;i+q<=d&&i<=p;i++){
						res=(res+C(p,i)*C(d,i+q)%mod)%mod;
					}
				}
				ans=(ans+mod-rC(k)*res%mod)%mod;
			}
		}
		cout<<ans<<endl;
	}
    return 0;
}
//1 2 3 4 5
//0 0 0 0 3

//9:00 maybe...get it?
//9:20 I still remember fastpow!!
