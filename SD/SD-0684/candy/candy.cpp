#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y;
	int sum;
}a[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=1e18;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].sum=a[i].x+a[i].y;
	int ans=0,sum=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)if(a[i].sum<minn)minn=a[i].sum;
	ans=max(ans,m/minn*2);
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		if(sum>m)break;
		else{
			int tp=m-sum;
			ans=max(ans,i+tp/minn*2);
		}
	}
	cout<<ans;
	return 0;
}
