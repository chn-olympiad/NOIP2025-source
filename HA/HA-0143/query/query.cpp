#include<iostream>
#include<cstdio>

using namespace std;
typedef long long ll;
ll quickpow(int a,int b) {
	ll res=1,x=a;
	while(b>0) {
		if(b&1) {
			res=res*x;
		}
		x=x*x;
		b=b>>1;
	}
	return res;
}
int n,m;
ll a[50005],qz[50005];
int L,R;
ll v[50005],mx;
ll Mod=quickpow(2,64);
ll ans;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		qz[i]=a[i]+qz[i-1];
	}
	cin>>m;
	while(m--) {
		cin>>L>>R;
		for(int i=1; i<=n; i++) {
			mx=-9999999;
			for(int l=L; l<=R; l++) {
				for(int j=i-l+1; j<=i; j++) {
					if(j>0&&j+l-1<=n) {
						mx=max(mx,qz[j+l-1]-qz[j-1]);
					}
				}
			}
			mx*=i;
			if(i==1) {
				ans=mx;
			} else {
				ans=(mx^ans);
			}//cout<<mx<<i<<endl;
		}

		cout<<ans<<endl;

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
