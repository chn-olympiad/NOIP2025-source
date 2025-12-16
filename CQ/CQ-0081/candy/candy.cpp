#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
struct node{
	int x,y;
	friend bool operator<(node x,node y){
		return x.x<y.x;
	}
}a[N];
int mi=2e9;
int sum[N];
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
	}
	for(int i=0;i<=n;i++){
		if(sum[i]<=m){
			ans=max(ans,i+((m-sum[i])/mi)*2);
		}
	}
	cout<<ans<<'\n';
	return 0;
}
