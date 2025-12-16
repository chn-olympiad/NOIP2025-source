#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
const int N=50009;
int a[N],s[N],x[N],ans[N],suf[N],n,q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],ans[i]=-1e18;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int j=1;j<=n;j++) x[j]=-1e18;
		for(int i=1;i<=n-L+1;i++){
			int sum=s[i+L-2]-s[i-1];
			for(int j=i+L-1;j<=min(i+R-1,n);j++){
				sum+=a[j];
				x[j]=sum;
			}
			suf[min(i+R,n+1)]=-1e18;
			for(int j=min(i+R-1,n);j>=i;j--)
				suf[j]=max(suf[j+1],x[j]),ans[j]=max(ans[j],suf[j]);
			for(int j=i+L-1;j<=min(i+R-1,n);j++) x[j]=-1e18; 
		}
		ull res=0;
		for(int i=1;i<=n;i++)
			res^=(ull)(i*ans[i]);
		cout<<res<<'\n';
	}
	return 0;
} 
