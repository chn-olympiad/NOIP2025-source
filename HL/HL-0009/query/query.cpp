#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int a[N],S[N];
vector<ll> ins[N],rem[N];
multiset<ll> s;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		S[i]=S[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++){
			ins[i].clear();
			rem[i].clear();
		}
		for(int l=1;l<=n;l++){
			for(int r=max(l,l+L-1);r<=min(n,l+R-1);r++){
				ll cnt=S[r]-S[l-1];
				ins[l].push_back(cnt);
				rem[r+1].push_back(cnt);
			}
		}
		ull ans=0;
		s.clear();
		for(int i=1;i<=n;i++){
			for(ull x:ins[i]) s.insert(x);
			for(ull x:rem[i]) s.erase(s.find(x));
			ans = ans^((*(s.rbegin()))*(ull)i);
		}
		cout<<ans<<endl;
	}
	return 0;
}