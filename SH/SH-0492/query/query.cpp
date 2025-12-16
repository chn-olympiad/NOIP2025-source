#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int Maxn=5e4;
int n,a[Maxn+5],d[Maxn+5],q;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i]=d[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int x,y;
		int ans=0;
		cin>>x>>y;
		for(int i=1;i<=n;i++){
			int maxn=0;
			for(int j=i;j<=i+x-1;j++){
				maxn=max(maxn,d[j]-=d[j-x]);
			}
			ans^=maxn;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
