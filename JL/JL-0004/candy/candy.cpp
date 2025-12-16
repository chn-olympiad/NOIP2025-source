#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define mkp make_pair
const int N=400024;
int n,m;
int minn1,minn2,ans,cur,now,lft,curans;
struct node{
	int x,y;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(i==1) minn2=a[i].x+a[i].y;
		else{
			minn2=min(minn2,a[i].x+a[i].y);
		}
	}
	sort(a+1,a+1+n,cmp);
	minn1=10000000000ll;
	a[n+1].x=minn1;
	a[0].y=minn1;
	for(int i=0;i<=n;i++){
		cur+=a[i].x;
		now=m-cur;
		if(now<0) break;
		lft=now%minn2;
		curans=i+now/minn2*2;
		minn1=min(minn1,a[i].y);
		if(lft>=a[i+1].x||lft>=minn1){
			curans++;
		}
		ans=max(ans,curans);
	}
	cout<<ans<<"\n";
}
