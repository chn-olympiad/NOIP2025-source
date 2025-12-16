#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 1e5+10;

ll v[MAXN][2];
ll dp[MAXN];
ll n,m;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		int x,y;cin>>x>>y;
		v[i][0]=x;v[i][1]=x+y;
	}
	if(m<=MAXN){
		dp[0]=0;
		for(int j=1;j<=n;++j){
			for(int i=v[j][1];i<=m;++i)
				dp[i]=max(dp[i],dp[i-v[j][1]]+2);
			for(int i=m;i>=v[j][0];--i)
				dp[i]=max(dp[i],dp[i-v[j][0]]+1);
		}
		cout<<dp[m];
	}
	else{
		ll a[MAXN],b[MAXN];
		if(v[1][0]*2==v[1][1]){
			for(int i=1;i<=n;++i)
				a[i]=v[i][0];
			sort(a+1,a+n+1);
			cout<<m/a[1];
			return 0;
		}
		for(int i=1;i<=n;++i)
			a[i]=v[i][0],b[i]=v[i][1];
		sort(a+1,a+n+1);sort(b+1,b+n+1);
		ll ans=(m/b[1]),lastmoney=m-ans*b[1];
		int i=1,j=2;
		ans*=2;
		while(lastmoney and (a[i]<=lastmoney or b[j]<=lastmoney)){
			if(a[i]*2<b[j]){
				++i,++ans,lastmoney-=a[i];
				continue;
			}
			ll temp=lastmoney/b[j];
			ans+=temp*2,lastmoney-=temp*b[j];
			++j;
		}
		cout<<ans;
	}
	

	return 0;
}

