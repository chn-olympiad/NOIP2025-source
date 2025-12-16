#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define inf 1000000000000000
using namespace std;
const int N=1e6+5;
int n,a[N],q,L,R,maxn,sum[N];
ull ans=0,res;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;int maxn=0;
		for(int i=1;i<=n;i++){
			
			maxn=-inf;
			for(int len=L;len<=R;len++){
				for(int l=max(1ll,i-len+1);l<=i;l++){
					int r=l+len-1;
					if(r>n)break;
					maxn=max(maxn,sum[r]-sum[l-1]);
				}
			}
			res=maxn;
			ans^=(res*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

