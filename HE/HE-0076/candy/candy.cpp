#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct re{
	int x,y,idx;
}a[N];
int n,m;
bool vis[N];
bool cmp(re x,re y){
	if(x.x+x.y==y.x+y.y) return x.x<y.x;
	return x.x+x.y<y.x+y.y;
}
bool cmp2(re x,re y){
	if(x.x!=y.x) return x.x<y.x;
	return x.y<y.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].idx=i; vis[i]=0;
	}
	sort(a+1,a+n+1,cmp);
	int ans=0,x=a[1].x,y=a[1].y;
	for(int i=2;i<=n;i++){
		if(a[i].x<=(x+y)/2&&m>=a[i].x){
			ans++; m-=a[i].x; vis[a[i].idx]=1;
		}
	}
	ans+=(m/(x+y)*2);
	m%=(x+y);
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(!vis[a[i].idx]&&m>=a[i].x){
			ans++; m-=a[i].x;
		}
	}
	for(int i=n;i>=1;i--){
		if(!vis[a[i].idx]) continue;
		if(m+a[i].x>=x+y){
			ans++; m=m+a[i].x-x-y;
		}
	}
	cout<<ans<<"\n";
	return 0;
}
