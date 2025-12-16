#include<bits/stdc++.h>
#define int long long
#define mp make_pair
#define pii pair<int,int>
#define fi first
#define se second
#define fr front()
#define INF 1e18
#define N 500005
#define mod 998244353
#define ull unsigned long long
using namespace std;

int n,q,a[200005],pre[200005];

signed main(){
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];pre[i]=a[i]+pre[i-1];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;cin>>l>>r;
		ull ans=0;
		for(int j=1;j<=n;j++){
			int res=-INF;
			for(int len=l;len<=r;len++){
				for(int p=max(1ll,j-len+1);p+len-1<=n&&p<=j;p++){
					res=max(res,pre[p+len-1]-pre[p-1]);
				}
			}
			//cout<<j<<" "<<res<<"\n";
			ans=ans^((ull)j*(ull)res);
		}
		cout<<ans<<"\n";
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
