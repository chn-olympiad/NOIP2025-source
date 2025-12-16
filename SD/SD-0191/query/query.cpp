#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=3e3+7;
const int M=5e4+7;

int q[M],b[M],a[N][N],c[M][37];
int n,l,r,Q;

void solve(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			a[i][j]=-1e18;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				a[k][j-i+1]=max(a[k][j-i+1],q[j]-q[i-1]);
			}
		}
	}
	cin>>Q;
	while(Q--){
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int ans1=-1e18;
			for(int j=l;j<=r;j++){
				ans1=max(ans1,a[i][j]);
			}
			unsigned long long x=ans1;
			x*=i;
			ans^=x;
		}
		cout<<ans<<"\n";
	}
}

void solve1(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++){
			c[i][j]=-1e18;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=min(i+31,n);j++){
			for(int k=i;k<=j;k++){
				c[k][j-i+1]=max(c[k][j-i+1],q[j]-q[i-1]);
			}
		}
	}
	cin>>Q;
	while(Q--){
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int ans1=-1e18;
			for(int j=l;j<=r;j++){
				ans1=max(ans1,c[i][j]);
			}
			unsigned long long x=ans1;
			x*=i;
			ans^=x;
		}
		cout<<ans<<"\n";
	}
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>b[i];
		q[i]=q[i-1]+b[i];
	}
	if(n<=3e3) solve();
	else solve1();
	return 0;
}
