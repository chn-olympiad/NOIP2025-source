#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int n,Q,a[N],s[N],ans;
set<int> st;
int mx[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>Q;
	while(Q--){
		int x,y;
		cin>>x>>y;
		for(int i=1;i<=n;++i) mx[i]=-1e18;
		unsigned int ans=0;
		for(int i=1;i<=n;++i){
			for(int len=x;len<=y;++len){
				int tt=min(i,n-len+1);
				for(int st=max(1ll,i-len+1);st<=tt;++st){
					mx[i]=max(mx[i],s[st+len-1]-s[st-1]);
				}
			}
			ans^=(unsigned int)(mx[i])*(unsigned int)(i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
