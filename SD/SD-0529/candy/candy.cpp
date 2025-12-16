#include<bits/stdc++.h>
#define int long long
#define mod
#define mk(a,b) make_pair(a,b)
using namespace std;
const int N=1e5+10;
int n,m;
int ans;
struct node{
	int x, y;
}a[N];
bool cmp(node a,node b){
	return a.x==b.x?a.y<b.y:a.x<b.x;
}
int s=1e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		int ss=a[i].x+a[i].y;
		if(ss<s)s=ss;
	}
	sort(a+1,a+1+n,cmp);
	int ms=s/2;
	for(int i=1;i<=n;i++){
		if(a[i].x>ms)break;
		if(a[i].x>=m)break;
		m-=a[i].x,ans++;
		a[i].x=0;
	}
	int j=ans;
	for(int i=1;i<=n;i++){
		if(a[i].x&&a[i].x<=m%s){
			m-=a[i].x,ans++;
			break;
		}
		if(!a[i].x&&a[i].y<=m%s){
			m-=a[i].y,ans++;
			break;
		}
	}
	cout<<ans+m/s*2<<endl;
	return 0;
}
