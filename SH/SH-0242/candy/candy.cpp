#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;
const int M=1e9+10;
int n,m;
int p[2][N],s[N];
int dp[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=M,ans=0,mol=0;
	for(int i=1;i<=n;++i){
		cin>>p[0][i]>>p[1][i];
		mn=min(mn,p[0][i]+p[1][i]);
	}
	mol+=m/mn*2;ans=mol;
	m%=mn;
	sort(p[0]+1,p[0]+n+1);
	int k=n;
	for(int i=1;i<=n;++i){
		if(p[0][i]>=mn){
			k=i-1;
			break;
		}
		s[i]=s[i-1]+p[0][i];
	}
	for(int i=1;i<=k;++i){
		int c;
		if((s[i]-m)%mn==0) c=(s[i]-m)/mn;
		else c=(s[i]-m+mn)/mn;
		ans=max(ans,mol-c*2+i);
	}
	
	cout<<ans;
	return 0;
}
