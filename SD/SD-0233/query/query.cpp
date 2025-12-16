#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define endl '\n'
const int N=3005;
int n,q,lg[N];
ll a[N],sum[N];
ll f[N][20],k[N];
ll res[N][N];
ll query(int l,int r){
	int len=lg[r-l+1];
	return max(f[l][len],f[r-(1<<len)+1][len]);
}
void init(){
	for(int i=1;i<20;++i){
		for(int j=1;j<=n-(1<<i)+1;++j){
			f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
		}
	}
}
ull solve(int L,int R){
	memset(k,0,sizeof(k));
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r)
			res[l][r]=query(l,r);
	}
	for(int i=1;i<=n;++i){
		for(int l=1;l<=i;++l){
			for(int r=l+L-1;r<=n&&r<=l+R-1;++r){
				k[i]=max(k[i],res[l][r]);
			}
		}
	}
	ull ans=0;
	for(int i=1;i<=n;++i){
		ans=ans^((ull)i*k[i]);
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n;
	lg[0]=-1;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		lg[i]=lg[i>>1]+1;
		sum[i]=sum[i-1]+a[i];
		f[i][0]=sum[i];
	}
	init();
	cin>>q;
	int l,r;
	while(q--){
		cin>>l>>r;
		cout<<solve(l,r)<<endl;
	}
	return 0;
}

