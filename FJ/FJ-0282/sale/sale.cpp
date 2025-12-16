#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAXN 50010
#define inf 0x3f3f3f3f3f3f3f

ll c,t,n,m;
ll mod=998244353;
ll a[MAXN],p[2*MAXN],num[MAXN];
ll dp[MAXN];

ll pow(ll x){
	if(x==0){
		return 1; 
	}else if(x%2==0){
		return ((pow(x/2)%mod)*(pow(x/2)%mod))%mod;
	}else if(x%2==1){
		return (2*(pow(x/2)%mod)*(pow(x/2)%mod))%mod;
	}
}

ll query(){
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		p[2*i]=2*a[i];
		p[2*i+1]=a[i];
	}
	for(int i=1;i<=n;i++){
		int t=0;
		for(int j=1;j<=i;j++){
			if(a[2*i]<a[j]){
				t++;
			}
		}
		num[i]=i-t-1;
	}
	dp[1]=2;
	for(int i=2;i<=n;i++){
		dp[i]=(dp[i-1]%mod+pow(num[i])%mod)%mod;
	}
	return dp[n];
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		memset(a,0,sizeof(a));
		memset(p,0,sizeof(p));
		memset(num,0,sizeof(num));
		memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;j++){
			cin>>a[i];
		}
		cout<<query()<<"\n";
	}
	return 0;
}
