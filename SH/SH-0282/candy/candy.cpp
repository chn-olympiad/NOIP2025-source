#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;

// n<=1e3 m<=1e4
const int maxn=1e5+5;
const int maxm_dp=1e6+5;
int dp[3][maxm_dp];
PII val[maxn];
vector<PII> items;

int n,m;

// special feature A
int min_price=INT_MAX;
bool flag_A=true;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>val[i].first>>val[i].second;
		
		flag_A&=val[i].first==val[i].second;
		if(flag_A) min_price=min(min_price,val[i].second);
		
		
		val[i].second+=val[i].first;
		items.push_back({val[i].first,1});
		int j=0;
		while((1ll<<j)*val[i].second<=m){
			items.push_back({(1ll<<j)*val[i].second,(2ll<<j)});
			j++;
		}
	}
	
	if(flag_A){
		cout<<m/min_price<<endl;
		return 0;
	}
	
	int max_ans=0;
	for(int i=0;i<items.size();i++){
		for(int j=0;j<=m;j++){
			if(j>=items[i].first){
				dp[i%3][j]=max(dp[(i+2)%3][j],dp[(i+2)%3][j-items[i].first]+items[i].second);
				max_ans=max(dp[i%3][j],max_ans);
			} else {
				dp[i%3][j]=dp[(i+2)%3][j];
			}
		}
	}
	
	cout<<max_ans<<endl;
	
	return 0;
} 
// dXqwqÉñÁ¦£¬ÖúÎÒÆÆ¶¦ 
