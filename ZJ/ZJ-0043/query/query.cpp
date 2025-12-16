#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int maxn=5e4+5;
const int maxm=(1<<10)+5;
const int maxt=3e3+5;
const ll inf=1e18;
int n,q;
int a[maxn];
int l[maxn],r[maxn];
ll val[maxn],mx[maxn];
ull ans[maxm];
void BF(){
	for(int i=1;i<=n;i++){
		val[i]=0;
		for(int j=i-1;j>=1;j--) val[j]=val[j+1]+a[j];
		for(int j=i+1;j<=n;j++) val[j]=val[j-1]+a[j];
		for(int j=1;j<=q;j++){
			int len=r[j]-l[j]+1;
			ll res=-inf;
			deque<int> p;
			for(int k=1;k<=n;k++){
				while(!p.empty()&&p.front()<k-len+1) p.pop_front();
				if(k<=i){
					while(!p.empty()&&val[p.back()]<val[k]) p.pop_back();
					p.push_back(k);
				}
				if(!p.empty()) mx[k]=val[p.front()];
				else mx[k]=-inf;
			}
			for(int k=0;k<=r[j]-1&&k<=n-i;k++){
				if(i+k-l[j]+1>=1) res=max(res,val[i+k]+mx[i+k-l[j]+1]+a[i]);
			}
			ull ret=res;
			ret*=i;
			ans[j]^=ret;
		}
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<'\n';
}
bool check_B(){
	for(int i=1;i<=q;i++) if(r[i]>32) return 0;
	return 1;
}
ll val1[maxn][35],mx1[maxn][35][35];
void solve_B(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++) val1[i][j]=-inf;
		for(int l=i-32+1;l<=i;l++){
			if(l<1) continue;
			ll s=0;
			for(int r=l;r<=l+32-1&&r<=n;r++){
				s+=a[r];
				// cout<<l<<' '<<r<<' '<<i<<' '<<s<<'\n';
				if(r>=i) val1[i][r-l+1]=max(val1[i][r-l+1],s);
			}
		}
		// for(int j=1;j<=32;j++) cout<<val1[i][j]<<' ';
		// cout<<'\n';
		for(int l=1;l<=32;l++){
			mx1[i][l][l]=val1[i][l];
			for(int r=l+1;r<=32;r++){
				mx1[i][l][r]=max(mx1[i][l][r-1],val1[i][r]);
			}
		}
	}
	for(int i=1;i<=q;i++){
		ull ans=0;
		for(int j=1;j<=n;j++){
			ull res=mx1[j][l[i]][r[i]];
			// cout<<res<<' ';
			res*=j;
			ans^=res;
		}
		// cout<<'\n';
		cout<<ans<<'\n';
	}
}
signed main(){
	assert(freopen("query.in","r",stdin));
	assert(freopen("query.out","w",stdout));
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>l[i]>>r[i];
	// if(n<=3000&&q<=50) return BF(),0;
	// if(check_A()) return solve_A(),0;
	if(check_B()) return solve_B(),0;
	// cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
	return 0;
}