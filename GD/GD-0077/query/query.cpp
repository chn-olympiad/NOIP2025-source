#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define int long long
#define ll unsigned long long
const int N=5e4+10,inf=2e18;
int n,a[N],s[N],m,b[N];
struct Q{
	int L,R;
} q[N];
deque<int> qq;
int ans[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n;
	rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>m;
	bool f=1;
	rep(i,1,m){
		cin>>q[i].L>>q[i].R;
	}
	rep(i,1,m){
		rep(j,1,n) ans[j]=-inf; 
		rep(k,q[i].L,q[i].R){
			qq.clear();
			rep(j,k,n) b[j]=s[j]-s[j-k];
			rep(i,1,n){
				int j=i+k-1;
				while(!qq.empty()&&j<=n&&b[qq.back()]<b[j]) qq.pop_back();
				while(!qq.empty()&&qq.front()<i) qq.pop_front();
				if(j<=n) qq.push_back(j);
				if(!qq.empty()) ans[i]=max(ans[i],b[qq.front()]); 
			}
		}
//		rep(j,1,n) cout<<ans[j]<<" ";
//		cout<<"\n";
		ll res=0;
		rep(j,1,n) res^=(j*ans[j]);
		cout<<res<<"\n";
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
