#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
const int N=8e3+10;
ll t,n,m,x,dp[N],siz[N];
vector<ll> a[N];
bool cmp1(ll i,ll j){
	return dp[i]>dp[j];
}
bool cmp2(ll i,ll j){
	return siz[i]<siz[j];
}
void dfs(ll x){
	siz[x]=dp[x]=1;
	ll n1=a[x].size(),res,num;
	
	if(n1==0) return ;
	for(int i=0;i<n1;i++){
		dfs(a[x][i]);
		siz[x]+=siz[a[x][i]];
	}
	sort(a[x].begin(),a[x].end(),cmp1);
	dp[x]=res=dp[a[x][0]]+siz[x];
	ll now=a[x][0];
	set<pll> bigger;
	priority_queue<ll> smaller;
	sort(a[x].begin(),a[x].end(),cmp2);
	for(int i=0;i<n1;i++){
		if(a[x][i]==now){
			num=i+1;
			continue;
		}
		if(siz[a[x][i]]<=siz[now]){
			smaller.push(dp[a[x][i]]-siz[a[x][i]]);
		}
		else{
			bigger.insert(make_pair(dp[a[x][i]],a[x][i]));
		}
	}
	for(int i=1;i<n1;i++){
		ll sum=0;
		if(!smaller.empty()) sum=smaller.top();
		if(!bigger.empty()&&(*(bigger.end()--)).first>sum){
			sum=(*(bigger.end()--)).first-siz[now];
			now=(*(bigger.end()--)).second;
			bigger.erase((bigger.end()--));
			while(num<n1&&siz[a[x][num]]<=siz[now]){
				if(num==now){
					num++;
					continue;
				}
				bigger.erase(make_pair(dp[a[x][num]],a[x][num]));
				smaller.push(dp[a[x][num]]-siz[a[x][num]]);
			}
		}
		else{
			smaller.pop();
		}
		
		res+=sum;
		dp[x]=max(dp[x],res);
	}
}
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			a[i].clear();
			cin>>x;
			a[x].push_back(i+1);
		}
		dfs(1);
		cout<<dp[1]<<endl;
	}
	return 0;
}
