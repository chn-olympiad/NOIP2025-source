#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
const ll N=5e4+10,LG=21;
#define up(i,a,b) for (ll i=(a);i<=(b);++i)
#define down(i,a,b) for (ll i=(a);i>=(b);--i)
ll n,a[N],Q,L,R;
ll sum[N];
__int128 MOD;
void output(__int128 x) {
	if (x==0) {
		cout<<"0\n";
		return;
	}
	string s="";
	while (x) {
		s+=char(x%10+'0');
		x/=10;
	}
	reverse(s.begin(),s.end());
	cout<<s<<'\n';
}
ll lgg2[N];
void GetMod() {
	MOD=1;
	up(i,1,64) {
		MOD*=(__int128)2;
	}
	lgg2[1]=0;
	up(i,2,n) {
		lgg2[i]=lgg2[i/2]+1;
	}
}
ll ST[N][LG];
void GetST() {
	up(i,1,n) {
		ST[i][0]=sum[i];
	}
	up(l,1,LG-1) {
		up(i,1,n) {
			if (i+(1<<l-1)>n) {
				ST[i][l]=ST[i][l-1];
			} else {
				ST[i][l]=max(ST[i][l-1],ST[i+(1<<l-1)][l-1]);
			}
		}	
	}
}
ll queryMax(ll l,ll r) {
	if (l>r) return -INF;
	ll len=r-l+1;
	ll lg=lgg2[len];
	return max(ST[l][lg],ST[r-(1<<lg)+1][lg]);
}
namespace BF{
	void solve() {
		__int128 OUTPT=0;
		up(i,1,n) {
			__int128 ans=-INF;
			up(lft,1,i) {
				ans=max(ans,(__int128)queryMax(max(i,L+lft-1),min(n,R+lft-1))-sum[lft-1]);
			}
			((ans%=MOD)+=MOD)%=MOD;
			OUTPT^=((__int128)i*ans%MOD);
		}
		output(OUTPT);
	}
}
namespace LR{
	ll pfxMx[N]; 
	struct Info{
		ll rgt;
		ll val;
		bool operator <(const Info &b) const{
			return val<b.val;
		}
	};
	priority_queue<Info> q;
	void solve() {
		up(i,1,n-L+1) { //每个合法区间的权值 
			pfxMx[i]=sum[i+L-1]-sum[i-1];
		}
		__int128 OUTPT=0;
		up(i,1,n) {
			if (i<=n-L+1) {
				q.push((Info){i+L-1,pfxMx[i]});
			}
			while (!q.empty() && q.top().rgt<i) q.pop();
			__int128 ans=q.top().val;
			((ans%=MOD)+=MOD)%=MOD;
			OUTPT^=((__int128)i*ans%MOD);
		}
		output(OUTPT);
		while (!q.empty()) {
			q.pop();
		}
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	up(i,1,n) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	GetMod();
	GetST();
	cin>>Q;
	while (Q--) {
		cin>>L>>R;
		if (n<=3000) {
			BF::solve();
			continue;
		}
		if (L==R) {
			LR::solve();
			continue;
		}
		BF::solve();
	}
	return 0;
}

