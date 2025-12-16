#include<iostream>
#define debug(x) cerr<<#x<<':'<<(x)<<endl
#define endl '\n'
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int const N=50004;
ll a[N],s[N],lg[N],ST[16][N];
ll inline query(int l,int r) {
	return max(ST[lg[r-l+1]][l],ST[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) ST[0][i]=s[i];
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=15;j++) 
		for(int i=1;i+(1<<j)-1<=n;i++) ST[j][i]=max(ST[j-1][i],ST[j-1][i+(1<<j-1)]);
	int q;
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;
		ull sum=0;
		for(int x=1;x<=n;x++) {
			ll ans=-2147483647;
			for(int i=0,rmin=x+l,rmax=x+r;i<r&&x-i-1>=0;++i,--rmin,--rmax) {
				if(rmin>n+1) continue;
				int rightmost=query(max(rmin-1,x),min(rmax-1,n));
				ans=max(ans,rightmost-s[x-i-1]);
			}
			sum^=x*ans;
		}
		cout<<sum<<endl;
	}
	return 0;
}

