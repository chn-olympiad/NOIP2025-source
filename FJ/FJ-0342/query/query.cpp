#include<bits/stdc++.h>
#include<iostream>
#include<bitset>
#include<unordered_map>
using namespace std;
#define int long long
#define MAXN 100000
#define cl(a) (a<<1)
#define cr(b) ((b<<1)+1)
#define mid(a,b) ((a+b)>>1)
vector<int> tree;
vector<int>a;
void push_up(int me) {
	tree[me]=tree[cl(me)]+tree[cr(me)];
}
void build(int me,int l,int r) {
	if(l==r) {
		tree[me]=a[l];
		return ;
	}
	int m=mid(l,r);
	build(cl(me),l,m);
	build(cr(me),m+1,r);
	push_up(me);
}
int query(int l,int r,int me,int qL,int qR) {
	if(qL<=l&&r<=qR) {
		return tree[me];
	}
	int m=mid(l,r);
	int ans=0;
	if(m>=qL&&l<=qR)ans+=query(l,m,cl(me),qL,qR);
	if(r>=qL&&m+1<=qR)ans+=query(m+1,r,cr(me),qL,qR);
	return ans;
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin>>n;
	a.resize(n+5);
	tree.resize(4*n+20,0);
	for(int i=1; i<=n; i++)cin>>a[i];
	build(1,1,n);
	int q;
	cin>>q;
	while(q--) {
		int L,R;
		cin>>L>>R;
		int bigans;
		bool bigfind=0;
		for(int i=1; i<=n; i++) {
			bool find=0;
			int ans;
			for(int l=1; l<=n; l++) {
				for(int r=l; r<=n; r++) {
					if(l<=i&&i<=r&&L<=r-l+1&&r-l+1<=R) {
						if(find) {
							ans=max(ans,query(1,n,1,l,r));
//							cerr<<ans<<endl;
						} else {
							ans=query(1,n,1,l,r);
							find=1;
						}
					}
				}
			}
			if(bigfind==0) {
				bigans=i*ans;
				bigfind=1;
			} else {
				bigans=(bigans^(i*ans));
			}
		}
		cout<<(unsigned long long)bigans<<endl;
	}
}
