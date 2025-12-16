#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 1e18
typedef unsigned long long ull;
const int maxn = 5e4+100;
int n,a[maxn+100],b[maxn+100],L,R;

ull query(int L,int R){
	ull ret = 0;
	for(int i = 1;i <= n;i++){
		int res1 = -inf;
		for(int len = L;len <= R;len++){
			for(int j = max(1ll*1,i-R+1);j <= i;j++){
				int k = j + len - 1;
				if(k < i || k > n) continue;
				res1 = max(res1,b[k]-b[j-1]);
			}
		}
		//cout << res1 << " ";
		ret = ret ^ (res1*i);
	}
	return ret;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	b[0] = 0;
	for(int i = 1;i <= n;i++) b[i] = b[i-1] + a[i];
	int q; cin >> q;
	while(q--){
		cin >> L >> R;
		cout << query(L,R) << '\n';
	}
	return 0;
}

/*
[0,100]+[4,16]+8+4=[16,128]
AFOed
Please Remember me 
"!noip@Nov29,2025:dream"

Genshin Impact:I love Yoimiya forever
Although I'm not perfect enough
I'm not talented in any aspects,both OI and whk

Also,I'm a K-pop fan,my favourite group is idle

Luogu uid:713343

I never regret studying OI,although it bring me nothing

I used to dreaming to get a \sqrt 6 or 7

But now I realized what OI gives us is not just a \sqrt which represents your OI level

AFOed
*/

