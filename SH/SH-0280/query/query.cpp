#include<iostream>
#include<cstdio>
#include<climits>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int N=5e4+10;
const int N2 = 1e4+10;
const ll INF = 2e18+100;
ll n,q;
ll mn_len,mx_len;
ll a[N],sa[N];

namespace BF{
	ll k[N];
	ull ans;
	void main(){
		fill(k+1,k+n+1,-INF);
		ans=0;
		for(ll i=1;i<=n;i++){//枚举a[i] 
			for(ll j=mn_len;j<=mx_len;j++){//枚举区间长度 
				for(ll s=max(1ll,i-j+1);s<=i;s++){//枚举起始点 
					if(s+j-1<=n) k[i] = max(k[i], sa[s+j-1]-sa[s-1]);
				}
			}
//			cout<<k[i]<<" ";
			ans ^= i*k[i];
		}
//		cout<<'\n';
		cout<<ans<<'\n';
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sa[i] = sa[i-1] + a[i];
	}
	cin>>q;
	while(q--){
		cin>>mn_len>>mx_len;
		BF::main();
	}
	
	return 0;
}
