#include<bits/stdc++.h>
#define FILE(X) freopen(X".in","r",stdin); freopen(X".out","w",stdout); 
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=50040; const ll inf=-10000000100;
int n,q;
ll a[N];
ll c[N];

inline lowbit(int x) { return x&-x; }

void build() {
	for(int i=1;i<=n;i++) {
		int x=i;
		while(x<=n) {
			c[x]+=a[i];
			x+=lowbit(x);
		}
	}
	return;
}

ll query(int x) {
	ll res=0;
	while(x) {
		res+=c[x];
		x-=lowbit(x);
	}
	return res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	FILE("query");
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	build();
//		for(int i=1;i<=n;i++) cout<<c[i]<<" "; cout<<"\n";
//		for(int i=1;i<=n;i++) cout<<query(i)<<" "; cout<<"\n";
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++) {
			ll k=inf;
			for(int len=l;len<=r;len++) {
				for(int lft=max(1,i-len+1);lft<=min(n-len+1,i);lft++) {
					int rgt=lft+len-1;
					k=max(k,query(rgt)-query(lft-1));
//						cout<<"query: "<<lft<<" "<<rgt<<" "<<query(rgt)-query(lft-1)<<"\n";
				}
			}
//				cout<<i<<" "<<k<<"\n";
			ans^=(unsigned long long)(i*k);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
