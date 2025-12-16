#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=1e5+5;
int n,q;ll a[N],sum[N],dp[N][25];
ll query(int l,int r){
	int k=log2(r-l+1);
	return max(dp[l][k],dp[r-(1<<k)+1][k]); 
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i]; 
		dp[i][0]=sum[i];
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			dp[i][j]=max(dp[i][j-1],dp[i+(1<<(j-1))][j-1]);
		}
	}
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		ull ans=0; 
		for(int i=1;i<=n;i++){
			ll res=-1e18;
			for(int j=i;j>=max(i-r+1,1);j--){
				if(j+l-1>n)continue;
				res=max(res,query(max(i,j+l-1),min(j+r-1,n))-sum[j-1]);
			}
//			cout<<(ull)(res*i)<<" ";
			ans^=(ull)(res*i);
		}
//		cout<<"\n";
		cout<<ans<<"\n";
	}
    return 0;
}
