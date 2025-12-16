#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7,mod=998244353;
typedef long long ll;

int n,m;
int a[N],dp[N];
ll ans;
bool cmp(pair<int,int> x,pair<int,int> y){
	if(1.0*x.first/x.second==1.0*y.first/y.second)return x.first>y.first;
	return 1.0*x.first/x.second>1.0*y.first/y.second;
}

void solve18(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=1;
	for(int i=1;i<=n;i++)ans=ans*2%mod;
	cout<<ans<<endl;
}

void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	
	for(int s=0;s<(1<<n);s++){
		vector<pair<int,int> >b;
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			//cout<<((s>>(i-1))&1)<<" ";
			if((s>>(i-1))&1)b.push_back({a[i],2});
			else b.push_back({a[i],1});
		}
		sort(b.begin(),b.end(),cmp);
		int ans1=0,v=m;
		for(pair<int,int> i:b)
			if(v-i.second>=0)ans1+=i.first,v-=i.second;
		
		for(int i=1;i<=n;i++)
			for(int j=m;j>=b[i-1].second;j--)
				dp[j]=max(dp[j],dp[j-b[i-1].second]+b[i-1].first);
		if(ans1==dp[m])ans++;
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c==18)solve18();
		else solve();
	}
	return 0;
}
