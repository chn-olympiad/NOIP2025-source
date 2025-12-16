#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],b[50005],m,c[50005],ta[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>m;
	while(m--){
		int l,r;cin>>l>>r;
		unsigned long long ans=0;
		fill(c+1,c+n+1,-3e18);
		for(int i=1;i<=n;i++){
			for(int j=l;j<=min(r,n-i+1);j++){
				int s=b[i+j-1]-b[i-1];
				ta[j]=s;
			}
			for(int j=min(r,n-i+1)-1;j>=l;j--)	ta[j]=max(ta[j+1],ta[j]);
			for(int j=1;j<l;j++)	c[i+j-1]=max(c[i+j-1],ta[l]);
			for(int j=l;j<=min(r,n-i+1);j++)	c[i+j-1]=max(c[i+j-1],ta[j]);
		}
		for(int i=1;i<=n;i++)	ans^=1ull*i*c[i];
		cout<<ans<<"\n";
	}
	return 0;
}
