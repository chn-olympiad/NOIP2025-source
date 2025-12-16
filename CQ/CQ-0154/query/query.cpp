#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int mo=18446744073709551616;
int n,q;
int a[100010];
int sum[100010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	int L,R;
	while(q--){
		int ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			int res=-0x3f3f3f3f3f;
			for(int len=L;len<=R;len++){
				for(int k=1;k<=len;k++){
					int l=i-k+1,r=i-k+len;
					res=max(res,sum[r]-sum[l-1]);
				}
			}
			if(i*res<0)ans=ans^((i*res+mo)%mo);
			else ans=ans^((i*res)%mo);
		}
		cout<<ans<<endl;
	}
	return 0;
}
