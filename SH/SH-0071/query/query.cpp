#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[50005];
int q;
int s[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int res=-1e15;
			for(int len=L;len<=R;len++){
				for(int j=max(i-len+1,1ll);j<=i&&j+len-1<=n;j++){
					res=max(res,s[j+len-1]-s[j-1]);
				}
			}
			unsigned long long x=i*res;
			ans=ans^x;
		}
		cout<<ans<<endl;
	}
}
