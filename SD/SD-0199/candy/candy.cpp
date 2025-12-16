#include<bits/stdc++.h>
#define int long long
#define mp make_pair
#define pii pair<int,int>
#define fi first
#define se second
#define fr front()
#define INF 1e18
#define N 500005
#define mod 998244353
using namespace std;

int n,m;
struct candies{
	int x,y;
	friend bool operator<(candies a,candies b){
		return a.x<b.x;
	}
}p[100005]; 
int pre[100005];

signed main(){
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=INF;
	for(int i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		minn=min(minn,p[i].x+p[i].y);
	}
	sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		pre[i]=p[i].x+pre[i-1];
	}
	int ans=0;
	for(int i=0;i<=n;i++){
		if(pre[i]<=m){
			ans=max(ans,i+((m-pre[i])/minn)*2); 
		}
	}
	cout<<ans;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
