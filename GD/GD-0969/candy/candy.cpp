#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=100004,inf=1e9+1121;
inline void chkx(int &x,int y){x=max(x,y);}
inline void chkn(int &x,int y){x=min(x,y);}
int n;ll m;
int a[maxn];
int sum,id;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;sum=(inf<<1);
	for(int i=1,b;i<=n;i++){
		cin>>a[i]>>b;
		chkn(sum,a[i]+b);
	}
	ll res=0;
	sort(a+1,a+1+n);
	ll pre=0;
	for(int i=0;i<=n;i++){
		pre+=a[i];if(pre>m) break;
		res=max(res,i+((m-pre)/sum*2ll));
	}
	cout<<res<<'\n';
	return 0;
}

