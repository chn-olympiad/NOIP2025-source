#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
void file(string f){
	freopen((f+".in").data(),"r",stdin);
	freopen((f+".out").data(),"w",stdout);
}
const int maxn=5e3+10;
int n,q,a[maxn];
int sum[maxn];
int mp[maxn][maxn];
signed main(){
	file("query");
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)sum[i]=a[i]+sum[i-1];
	cin>>q;
	for(int i=1;i<=n;++i)
	for(int j=1;j<=n;++j)
	mp[i][j]=LLONG_MIN;
	while(q--){
		int L,R;cin>>L>>R;
		unsigned int ans=0;
		for(int i=1;i<=n;++i){
			int mx=LLONG_MIN;
			for(int len=L;len<=R;++len){
				int nmx=LLONG_MIN;
				if(mp[len][i]!=LLONG_MIN){
					nmx=mp[len][i];
					mx=max(mx,nmx);
					continue;
				}
				for(int j=i+1-L;j<=i&&j+len-1<=n;++j)
					if(i<=j+len-1)
						nmx=max(nmx,sum[j+len-1]-sum[j-1]);
				mx=max(mx,nmx);
				mp[len][i]=nmx;
			}
			ans^=i*mx;
		}
		cout<<ans<<endl;
	}
	return 0;
}
