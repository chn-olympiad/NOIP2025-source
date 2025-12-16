#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
int n,m,mx=1e18;
struct node{
	int x,y;
}a[maxn];
bool cmp(node a,node b){
	return a.x<b.x;
}
void work(){
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mx=min(mx,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	int sum=0,ans=0;
	ans=m/mx*2;
	for (int i=1;i<=n;i++){
		sum+=a[i].x;
		if (m>=sum){
			ans=max(ans,i+(m-sum)/mx*2);
		}
	}
	cout<<ans;
	return ;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t=1;
//	cin>>t;
	while (t--){
		work();
	}
	return 0;
} 
/*
2 10
4 1
3 3
*/
