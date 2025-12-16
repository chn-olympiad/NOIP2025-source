#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int n; cin>>n;
	vector<int> a(n+1,0);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q; cin>>q;
	while(q--){
		int l,r; cin>>l>>r;
		int ans=0;
		for(int i=1;i<=n;i++){
			int res=0;
			for(int len=l;len<=r;len++){
				for(int j=max(1LL,i-len+1);j<=min(n,i+len-1);j++){
					int val=0;
					int st=j;
					if(st+len-1>n) continue;
					for(int k=st;k<=st+len-1;k++){
						val+=a[k];
					}
					res=max(res,val);
				}
				ans^=res;
			}	
		}
		cout<<ans<<"\n";
	}
	return 0;
}
