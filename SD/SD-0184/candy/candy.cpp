#include<bits/stdc++.h>
//#define int long long
//#define int __int128
#define endl '\n'
#define debug cout<<"debug"<<endl;
#define debug_endl cout<<endl;
#define MOD (1000000007)
#define eps (1e-6)
using namespace std;
const int MAXN=1e5+10;
int n;
long long m,a[MAXN],b[MAXN],ans,pre[MAXN],d[MAXN],dp[100010];
pair<long long,long long> c[MAXN];
int mp[MAXN],tp;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i]; 
		c[i].first=a[i];
		c[i].second=i;
	}
	if(m<=100000){
		for(int i=1;i<=n;++i){
			for(int j=m;j>=a[i];--j){
				dp[j]=max(dp[j-a[i]]+1,dp[j]);
				ans=max(ans,dp[j]);
			}
			for(int j=a[i]+b[i];j<=m;++j){
				dp[j]=max(dp[j-a[i]-b[i]]+2,dp[j]);
				ans=max(ans,dp[j]);
			}
		}
		cout<<ans;
		return 0;
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;++i){
		pre[i]=pre[i-1]+c[i].first;
		mp[c[i].second]=i;
		if(i&1){
			d[i]=c[i].first+c[i+1].first;
		}
		else{
			d[i]=d[i-1];
		}
	}
	ans=tp=upper_bound(pre+1,pre+n+1,m)-pre-1;
	for(int i=1;i<=n;++i){
		if(a[i]+b[i]>m){
			continue;
		}
		long long tans=0;
		int p=upper_bound(d+1,d+n+(n&1==0),a[i]+b[i])-d-1;
		if(pre[p]-((mp[i]<=p)?a[i]:0)>m){
			if(tp>=mp[i]){
				p=upper_bound(pre+1,pre+n+1,m+a[i])-pre-1;
			}
			else{
				p=tp;
			}
		}
		tans=p-(mp[i]<=p);
		tans+=(m-pre[p]+((mp[i]<=p)?a[i]:0))/(a[i]+b[i])*2;
		if((m-pre[p]+((mp[i]<=p)?a[i]:0))%(a[i]+b[i])>=a[i]||(p<=n&&(m-pre[p]+((mp[i]<=p)?a[i]:0))%(a[i]+b[i])>=c[p+1].first)){
			++tans;
		}
		ans=max(tans,ans);
	}
	cout<<ans;
	return 0;
}
