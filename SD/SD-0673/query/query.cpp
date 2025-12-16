#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=50005;
int n,a[N],s[N],st[N][20],q;
int query(int l,int r){
	if(l>r) return -1e18;
	int t=__lg(r-l+1);
	return max(st[l][t],st[r-(1<<t)+1][t]); 
} 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		st[i][0]=s[i];
	for(int i=1;i<18;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int mx=-1e18;
			for(int j=max(1ll,i+1-R);j<=i;j++){
				int l=max(j+L-1,i),r=min(j+R-1,n);
				int tmp=query(l,r);
				mx=max(mx,tmp-s[j-1]);
			}
			mx*=i;
			ans=ans^(unsigned long long)mx;
		}
		cout<<ans<<endl;
	}
	
	return 0;
} 
