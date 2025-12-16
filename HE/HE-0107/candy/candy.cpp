#include<bits/stdc++.h>
using namespace std;
#define int long long
void st(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
const int nm=1e6+10;
int t,n,m,k,ans,minn=LONG_LONG_MAX;
bool teb=0,tea=0;
struct node{
	int x,y,all;
}a[nm];
int sum[nm];
bool cmp(node aa,node bb){
	return aa.x<bb.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	st();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].all=a[i].x+a[i].y;
		minn=min(minn,a[i].all);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].x;
	for(int i=0;i<=n;i++){
		if(sum[i]>m) break;
		ans=max(ans,i+((m-sum[i])/minn)*2);
	}
	cout<<ans;
	return 0;
}
//9:20 OK
//100 pts
