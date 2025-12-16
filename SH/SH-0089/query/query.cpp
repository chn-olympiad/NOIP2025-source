#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5.1e4;
int n,Q;
int a[N],as[N];
int mx[3009][3009];
int q[N][2],qs,qe;
int f[3009][12036];
//int l[N],r[N];
signed main() {
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++) {
		cin >> a[i];
		as[i]=as[i-1]+a[i];
	}
	for(int len=1;len<=n;len++) {
		qs=1,qe=0;
		for(int i=1;i<=n;i++) {
			int j=i+len-1;
			while(qs<=qe&&q[qs][1]<i) qs++;
			if(j<=n){
				int val=as[j]-as[i-1];
				while(qs<=qe&&q[qe][0]<=val) qe--;
				qe++;
				q[qe][0]=val;
				q[qe][1]=j;
			}
			mx[i][len]=q[qs][0];
		}
	}
	cin >> Q;
//	for(int k=1;k<=q;k++) {
//		cin >> l[k] >> r[k];    
//	}
	while(Q--) {
		int l,r;
		cin >> l >> r;
		int ans=0;
		for(int i=1;i<=n;i++) {
			int mmx=mx[i][l];
			for(int j=l+1;j<=r;j++) {
				mmx=max(mmx,mx[i][j]);
			}
			ans^=(i*mmx);
		}
		cout << (unsigned long long)ans << '\n';
	}
	return 0;
}
