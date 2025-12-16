#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
int a[50010],pre[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned int res=0;
		for(int i=1;i<=n;i++){
			int ans=-1e9;
			for(int len=L;len<=R;len++){
				for(int l=max(1ll,i-len+1);l<=min(i,n-len+1);l++){
					int r=l+len-1;
					ans=max(ans,pre[r]-pre[l-1]);
//					cout<<pre[r]-pre[l-1]<<" ";
				}
			}
			res^=1ull*(i*ans);
		}
		cout<<res<<endl;
	} 
	return 0;
}
