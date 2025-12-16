#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5,INF=-1e9;
unsigned int MOD=1;
int n,q,L,R,maxn;
int a[N],b[N],dp[N];
int yihuo(int xx,int yy){
	int ui=xx|yy;
	int t=xx&yy;
	return ui-t;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int j=1;j<=63;j++)
		MOD*=2;
	MOD=MOD*2-1;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i]+b[i-1];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			maxn=INF;
			for(int j=L;j<=R;j++){
				for(int k=1>i-j+1?1:i-j+1;k<=min(i,n-j+1);k++)
					maxn=max(maxn,b[k+j-1]-b[k-1]);
			}
			dp[i]=maxn*i;
		}
		for(int i=2;i<=n;i++)
			dp[i]=yihuo(dp[i],dp[i-1]);
		cout<<dp[n]%MOD<<endl;
	}
	return 0;
}
