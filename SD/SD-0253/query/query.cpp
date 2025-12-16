#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<string>
/*#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<set>
#include<unordered_map>*/

using namespace std;

typedef long long ll;

#define bug cout<<"--------\n";
#define debug(x) cout<<#x<<'='<<x<<'\n';
#define endl '\n'
#define CLOSE ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define file(FILENAME) freopen(FILENAME ".in","r",stdin),freopen(FILENAME ".out","w",stdout);

const ll N = 50005;
const ll inf = 0x3f3f3f3f3f3f3f3f;

ll n,q;
ll a[N];
ll sum[N];
ll solve(ll len,ll x){
	ll ccnt=-inf;
	ll lf=max(1ll,x-len+1);
	for(int i=lf;i<=x;i++){
		ll rt=lf+len-1;
		if(rt>n)break;
		ccnt=max(ccnt,sum[rt]-sum[lf-1]);
	}
	return ccnt;
}


int main(){
	file("query")
	CLOSE
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		ll L,R;
		cin>>L>>R;
		ll ans=0;
		for(int k=1;k<=n;k++){
			ll cnt=-inf;
			for(int j=L;j<=R;j++){
				cnt=max(solve(j,k),cnt);
			}
//			debug(cnt)
			cnt*=k;
			ans^=cnt;
		}
		cout<<ans<<endl;
		
	}
    return 0;
}

