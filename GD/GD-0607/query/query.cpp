#include<bits/stdc++.h>
#define ll long long
#define db cout<<"work\n";
using namespace std;
const int maxn=5e4+100;
int a[maxn],s[maxn],q,L,R,n;
ll ma[maxn][20];
unsigned ll ans;
void in() {
	cin>>n;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		ma[i][0]=s[i];
	}
	cin>>q;
}
void pre_work() {
	for(int j=1; j<=__lg(n); j++) {
		for(int i=1; i<=n-(1<<j)+1; i++) {
			ma[i][j]=max(ma[i][j-1],ma[i+(1<<(j-1))][j-1]);
		}
	}
}
ll query(int l,int r) {
	int k=__lg(r-l+1);
	return max(ma[l][k],ma[r-(1<<k)+1][k]);
}
void solve() {
	ans=0;
	for(int i=1; i<=n; i++) {
		ll p=LLONG_MIN>>1;
		for(int j=max(1,i-R+1); j<=i; j++) {
			if(j+L-1>n)break;
			int k1=max(i,j+L-1),k2=min(n,j+R-1);
			p=max(p,query(k1,k2)-s[j-1]);
		}
		unsigned ll p1=p*i;
		ans=ans^p1;
	}
}
int main() {
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	in();
	pre_work();
	for(int i=1; i<=q; i++) {
		cin>>L>>R;
		solve();
		cout<<ans<<"\n";
	}
	return 0;
}

