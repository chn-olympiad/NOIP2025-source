//5pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int k[3005],a[3005],q;
signed main(){
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)k[i]=-9223372036854775807;
		for(int len=L;len<=R;len++){
			for(int st=1;st+len-1<=n;st++){
				int res=0;
				for(int j=st;j<=st+len-1;j++){
					res+=a[j];
				}
				for(int j=st;j<=st+len-1;j++){
					k[j]=max(k[j],res);
				}
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=(unsigned long long)k[i]*i; 
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
