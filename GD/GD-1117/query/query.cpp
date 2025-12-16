#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=1e5+7;
int n,m,q,l,r,lg[N];
ll a[N],s[N],f[N][21];
inline ll mx(int l,int r){
	int d=lg[r-l+1];
	return max(f[l][d],f[r-(1<<d)+1][d]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],f[i][0]=s[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=lg[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
		}
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ull res=0;
		for(ll i=1;i<=n;i++){
			ll ans=-1e18-7;
			ull ans_=0;
			for(int j=max(i-r+1,1ll);j+l-1<=n&&j<=i;j++){
				ans=max(ans,mx(max(int(i),j+l-1),min(j+r-1,n))-s[j-1]);
			}
			if(ans<0) ans_=(1ull<<64)+ans;
			else ans_=ans;
			res^=(((ull)(i))*ans_);
		}
		cout<<res<<'\n';
	}
	return 0;
}
