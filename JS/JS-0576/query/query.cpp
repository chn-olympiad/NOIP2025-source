#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[50005];
struct node {
	int l; int r;
}qu[1025];
int L=1,R=0;
pair <int,int> dq[200005];
inline void build() {
	L=1,R=0;
}
inline void add(int p,int x) {
	while(L<=R && dq[R].second<x) --R;
	dq[++R]=make_pair(p,x);
}
inline int query(int length,int u) {
	while(L<=R && dq[L].first+length-1<u) ++L;
	return dq[L].second;
}
inline void solveA() {
	for(int i=1;i<=q;++i) {
		build();
		int sum=0;
		for(int j=1;j<=qu[i].l;++j) sum+=a[j];
		unsigned long long ans=0;
		for(int j=1;j<=n-qu[i].l+1;++j) {
			add(j,sum);
			sum=sum-a[j]+a[j+qu[i].l];
			ans ^= (unsigned long long)j*(unsigned long long)query(qu[i].l,j);
		}
		for(int j=n-qu[i].l+2;j<=n;++j)
			ans ^= (unsigned long long)j*(unsigned long long)query(qu[i].l,j);
		cout << ans << '\n';
	}
}
signed answer[33][33][50005];
inline void solveB() {
	for(int i=1;i<=32;++i) {
		build();
		int sum=0;
		for(int j=1;j<=i;++j) sum+=a[j];
		for(int j=1;j<=n-i+1;++j) {
			add(j,sum);
			sum=sum-a[j]+a[j+i];
			answer[i][i][j]=query(i,j);
		}
		for(int j=n-i+2;j<=n;++j)
			answer[i][i][j]=query(i,j);
	}
	for(int i=1;i<=32;++i)
		for(int j=1;j<=n;++j)
			for(int k=i+1;k<=32;++k)
				answer[i][k][j]=max(answer[i][k-1][j],answer[k][k][j]);
	for(int i=1;i<=q;++i) {
		unsigned long long ans=0;
		for(int j=1;j<=n;++j)
			ans ^= (unsigned long long)j*(unsigned long long)answer[qu[i].l][qu[i].r][j];
		cout << ans << '\n';
	}
}
int answer2[3005][3005];
inline void solve() {
	for(int i=1;i<=n;++i) {
		build();
		int sum=0;
		for(int j=1;j<=i;++j) sum+=a[j];
		for(int j=1;j<=n-i+1;++j) {
			add(j,sum);
			sum=sum-a[j]+a[j+i];
			answer2[i][j]=query(i,j);
		}
		for(int j=n-i+2;j<=n;++j)
			answer2[i][j]=query(i,j);
	}
	for(int i=1;i<=q;++i) {
		unsigned long long ans=0;
		int maxn=LLONG_MIN;
		for(int j=1;j<=n;++j) {
			maxn=LLONG_MIN;
			for(int k=qu[i].l;k<=qu[i].r;++k)
				maxn=max(maxn,answer2[k][j]);
			ans ^= (unsigned long long)j*(unsigned long long)maxn;
		}
		cout << ans << '\n';
	}
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i=1;i<=n;++i) cin >> a[i];
	cin >> q;
	int pA=true,pB=true;
	for(int i=1;i<=q;++i) {
		cin >> qu[i].l >> qu[i].r;
		if(qu[i].r>32) pB=false;
		if(qu[i].r!=qu[i].l) pA=false;
	}
	if(pA) solveA();
	else if(pB) solveB();
	else solve();
	return 0;
}
