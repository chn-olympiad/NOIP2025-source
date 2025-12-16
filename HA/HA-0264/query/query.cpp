#include<bits/stdc++.h>
#define int long

using namespace std;
const int N=5e4;
const int INF=0x3f3f3f3f;
int n,q;
int a[N];
int sum[N];
int dp[N];

void fprint(__int128 qy){
	int now[70],tp=0;
	while(qy>0){
		now[tp++]=qy%10;
		qy/=10;
	}
	for(int i=tp;i>0;i--)	cout<<now[i];
	cout<<endl;
	return;
}

void solve(){
	for(int i=1;i<=n;i++)	dp[i]=-INF;
	int L,R;
	cin>>L>>R;
	for(int o=L;o<=R;o++){
		for(int i=1;i<=n;i++){
			for(int l=max((long)1,i-o+1);l<=min(i,n-o+1);l++){
				int r=l+o-1;
				dp[i]=max(dp[i],sum[r]-sum[l-1]);
			}
		}
	}
	__int128 ans=0;
	for(int i=1;i<=n;i++){
		if(dp[i]<0){
			__int128 st;
			st=dp[i]*i+(1<<64);
			ans^=st;
		}
		else{
			ans^=dp[i]*i;
		}
	}
	fprint(ans);
	return;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}	
	cin>>q;
	while(q--)	solve();
	return 0;
}
