#include<bits/stdc++.h>
#define ll long long
#define mp make_pair
#define pii pair<int,int>
#define db double
#define pb push_back
using namespace std;

const int MAXX=5e4+10;
const ll P=46744073709551616;
const int P2=184;

int n,q;
ll a[MAXX],b[MAXX];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) b[i]=b[i-1]+a[i];
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;
		ll res=0;
		for(int i=1;i<=n;i++) {
			ll ki=0,f=0;
			for(int k=l;k<=r;k++) {
				for(int lt=max(1,i-k+1);lt<=min(n,i+k-1);lt++) {
					int rt=lt+k-1;
					if(f) ki=max(ki,b[rt]-b[lt-1]);
					else f=1,ki=b[rt]-b[lt-1];
				}
			}
//			cout<<i<<" : "<<ki<<'\n';
			res=res^(ll)(i*ki);
		}
		if(res<0) cout<<"184"<<res+P<<'\n';
		else cout<<(ll)res<<'\n';
	}

	return 0;
}

