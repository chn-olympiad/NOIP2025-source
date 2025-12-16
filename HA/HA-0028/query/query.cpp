#include<bits/stdc++.h>
#define int unsigned long long 
using namespace std;
int n;
const int N=3030;
long long  a[N];
long long sum[N];
int read() {
	int x;cin>>x;return x;
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) {
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	int q=read();
	for(int i=1;i<=q;i++) {
		int L,R;
		L=read();R=read();
		int ans=0;
		for(int j=1;j<=n;j++) {
			long long anss=-1e18;
			for(int k=1;k<=j;k++) {
				for(int l=L;l<=R;l++) {
					if(k+l-1>=j) {
						anss=max(anss,sum[k+l-1]-sum[k-1]);
					}
				}
			}
			ans=ans^((int)anss);
		}
		cout<<ans<<endl;
	}
	return 0;
}
