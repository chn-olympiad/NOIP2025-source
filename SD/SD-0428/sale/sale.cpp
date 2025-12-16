#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

constexpr int N=1e5+100;
constexpr int MOD=998244353;

int T=1,c;

int a[N];
int n,m;

// 我是 counting 苦手啊，为啥要在T2放counting，T3也没冲出来，交了个不知道对不对的，这下1=没了，要退役了/ll

// bx wyc bx dwt bx yx bx yhy bx gzh bx hyz bx sjk bx fqr bx tx bx gxd bx lzy bx yhx bx lhy bx lkwbian bx hsy bx ljw bx liulei bx hdt bxzzh bx lsh bx zql bx yzh bx everone! 

//蝉声陪伴着行云流浪，回忆的远方 

inline ll qpow(int a,int b){
	ll res=1;
	while(b){
		if(b&1){
			res=(res*a)%MOD; 
		}
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}

inline void solve(){
	cin>>n>>m;
	ll sum=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum+=a[i];
	} 
	ll ans=0;
	if(m==2){
		ll ans=0;
		sort(a+1,a+n+1);
		{
			if(a[1]>=(sum-a[1])){
//				if(a[1]/2<)
				ans=(ans+(n-1)*qpow(2,(n-2))%MOD)%MOD;
				
			}
//			else{
				
//			}
		}
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(NULL),cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}

