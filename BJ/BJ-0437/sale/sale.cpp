#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int N=5001;
int n, m;
int a[N];
ll dp[N][N*2];
int BS(int l, int r, int x){
	if(l>r) return r+1;
	l--;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(a[mid]>=x) r=mid;
		else l=mid;
	}
	return r;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in", "r", stdin);
	 freopen("sale.out", "w", stdout);
	int T;
	cin>>T>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1, a+n+1);
		memset(dp, 0, sizeof(dp));
		dp[0][0]=1;
		int pos=0, pre_sum=0;
		for(int i=1;i<=n;i++){
			pre_sum+=2;
			while(pos<i && a[pos]<(a[i]+1)/2) pos++;//第一个大于等于a[i]/2的位置
			ll tmp=1ll*(i-pos)*(i-pos-1ll)/2ll;
			for(int j=pos;j<i;j++)
				tmp=tmp+1ll*(pos-BS(1, pos-1, a[i]-a[j]));
			// cout<<"tmp="<<tmp<<endl;
			dp[i][0]=dp[i][1]=(1ll<<i);
			// cout<<"pos="<<pos<<endl;
			// cout<<dp[i][0]<<" "<<dp[i][1]<<" ";
			for(int j=2;j<=min(pre_sum, m);j++){
				dp[i][j]=dp[i-1][j-1];
				if(j-(i-pos+1)*2>=0)
					dp[i][j]=(dp[i][j]+dp[pos-1][j-(i-pos+1)*2])%mod;
				dp[i][j]=(dp[i][j]+tmp)%mod;
				// cout<<dp[i][j]<<" ";
			}
			// cout<<endl;
		}
		cout<<dp[n][m]<<endl;
	}
	return 0;
}