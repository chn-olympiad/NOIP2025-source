#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,a[50004],q,L,R,sum[50004];
ll rem[3003][3003];
bool ok[3003][3003];
ull ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++){
			ll ret=-1e18;
			for(int j=L;j<=R;j++){
				if(ok[i][j]){
					ret=max(ret,rem[i][j]);
					continue;
				}
				ll get=-1e18;
				for(int l=max(1,i-j+1);l+j-1<=n&&l<=i;l++){
					int r=l+j-1;
					get=max(get,sum[r]-sum[l-1]);
				}
				ok[i][j]=1;
				rem[i][j]=get;
				ret=max(ret,get);
			}
			ret=1ll*ret*i;
			if(ret<0){
				ret=-ret;
				ans=1ull*ans^((1ull<<63)-1ull*ret+(1ull<<63));
			}
			else ans=1ull*ans^ret;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

