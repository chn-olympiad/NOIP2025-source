#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e4+5;
int n,q;
ll a[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i], sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R,ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ll k=LONG_LONG_MIN;
			for(int len=L;len<=R;len++){
				for(int l=max(1,i-len+1);l<=i;l++){
					int r=l+len-1;
					if(r>n) continue;
					k=max(k,sum[r]-sum[l-1]);
				}
			}
			ans^=(i*k);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
