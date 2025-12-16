#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define ll long long
using namespace std;
const int maxn=100005;
int n,m;
ll dp[maxn];
struct node{
	long long x,y;
}ca[maxn];
bool cmp(node a,node b){
	if(a.x+a.y==b.x+b.y){
		return a.x<b.x;
	}
		
	return(a.x+a.y<b.x+b.y);
}
priority_queue<pii,vector<pii>,greater<pii> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%d%d",&ca[i].x,&ca[i].y);
	}
	sort(ca+1,ca+n+1,cmp);
	for(int i=1;i<=n;i++){
		int mm=m;ll ans=0;
		q.push({ca[i].x,ca[i].y});
		while(mm>=0){
			mm-=q.top().first;
			ll fi=q.top().first,se=q.top().second;
			q.pop();
			q.push({se,fi});
			ans++;
		}
		dp[i]=max(ans-1,dp[i-1]);
	}
	cout<<dp[n];
	
	return 0;
}
