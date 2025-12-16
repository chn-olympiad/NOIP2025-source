#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 intt;
using namespace std;
const int N=6e4;
int n,q,l,r,a[N],kk[N],sum[N];
ull ans;
int main() {
	freopen ("query.in","r",stdin);
	freopen ("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>n;
	for (int i=1;i<=n;i++) {
		cin >>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	cin >>q;
	while (q--) {
		cin >>l >>r;
		ans=0;
		for (int i=1;i<=n;i++) kk[i]=-1e9;
		for (int i=1;i<=n;i++) {
			int cnt=0;
			for (int j=max(i-r+1,1);j<=i;j++) {
				for (int k=l;k<=r;k++) {
					if (j+k-1<i) continue;
					kk[i]=max(kk[i],sum[j+k-1]-sum[j-1]);
				}
			}
			ans^=(i*kk[i]+18446744073709551616);
		}
		cout <<ans <<"\n";
	}
	return 0;
}

