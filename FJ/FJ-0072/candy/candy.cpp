#include<bits/stdc++.h>
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define pii pair<int,int>
using namespace std;
const int N=1e5+10,inf=1e18;
int n,m;
struct node{
	int x,y,id;
}a[N];
int mint=inf,minx=inf,miny=inf;
int ti,xi,yi;
bool cmp1(node x,node y){
	return x.x<y.x;
}
int ans;
signed main(){
	qwq;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		if(a[i].x+a[i].y<mint||(a[i].x+a[i].y==mint&&a[i].x<a[ti].x)){
			mint=a[i].x+a[i].y;
			ti=i;
		}
		if(a[i].x<minx){
			minx=a[i].x;
			xi=i;
		}
		if(a[i].y<miny){
			miny=a[i].y;
			yi=i;
		}
	}
	int k=m/mint;
	ans=2*k;
	int xx=a[ti].x,yy=a[ti].y;
	int rem=m-k*mint;
	int i;
	sort(a+1,a+n+1,cmp1);
	for(i=1;i<=n;i++){
		if(rem>=a[i].x){
			rem-=a[i].x;
			ans++;
		}
		else break;
	}
	bool flag=0;
	for(;i<=n&&k;i++){
		if(rem>=a[i].x){
			if(a[i].id==ti)flag=1;
			rem-=a[i].x;
			ans++;
			continue;
		}
		if(a[i+1].id==ti)continue;
		if(i<n&&k&&a[i].x+a[i+1].x<=mint){
			k--;
			rem+=mint-a[i].x-a[i+1].x;
			if(a[i+1].id==i||a[i].id==i)flag=1;
			i++;
		}
	}
	if(rem>=mint){
		int sum=rem/mint;
		ans+=sum*2;
		rem-=sum*mint;
		if(rem>=(flag==1?yy:xx))ans++;
	}
	else if(rem>=(flag==1?yy:xx))ans++;
	cout<<ans;
	return 0;
}

