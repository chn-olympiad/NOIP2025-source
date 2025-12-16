#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=3010;
ll n,m,c,t,a[N*N],dp[N][N],q,ans[N*N],sum[N*N],st[N*N];
__int128 mod=1;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;i++)mod=mod*2ll;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	if(n<=3000)for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)dp[i][j]=-1e18;
	while(q--){
		ll l,r;
		cin>>l>>r;
		if(l==r){
			ll res=0;
			for(int i=1;i<=n;i++){
				ans[i]=-1e18;
				sum[i]=-1e18;
				res+=a[i];
				if(i>=l)sum[i-l+1]=res,res-=a[i-l+1];
			}
			ll h=1,t=0;
			for(int i=1;i<=n;i++){
				while(h<=t&&sum[st[t]]<sum[i])t--;
				st[++t]=i;
				while(h<=t&&i-st[h]>=l)h++;
				ans[i]=sum[st[h]];
			}
			unsigned long long sum=0;
			for(int i=1;i<=n;i++){
				if(i*ans[i]<0)sum=sum^(i*ans[i]+mod);
				else sum=sum^(i*ans[i]);
			}
			cout<<sum<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)ans[i]=-1e18;
		for(int i=l;i<=r;i++){
			for(int j=1;j<=n;j++)ans[j]=max(ans[j],dp[j][i]);
			if(dp[1][i]!=-1e18)continue;
			ll res=0;
			for(int j=1;j<=n;j++){
				res+=a[j];
				if(j>=i){
					for(int k=j-i+1;k<=j;k++)dp[k][i]=max(dp[k][i],res);
					res-=a[j-i+1];
				}
			}
			for(int j=1;j<=n;j++)ans[j]=max(ans[j],dp[j][i]);
		}
		unsigned long long sum=0;
		for(int i=1;i<=n;i++){
			if(i*ans[i]<0)sum=sum^(i*ans[i]+mod);
			else sum=sum^(i*ans[i]);
		}
		cout<<sum<<"\n";
	}
	return 0;
}
