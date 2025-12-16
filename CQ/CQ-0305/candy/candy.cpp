#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define D long double
#define N 200005
#define int long long 
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;int mn=1e18,mx=0;
	for(int i=1;i<=n;i++)	cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+n+1,cmp);int cnt=0;mx=2*(m/mn);
	for(int i=1;i<=n;i++){
		cnt+=a[i].x;
		if(cnt>m)	break;
		mx=max(mx,i+2*((m-cnt)/mn));
	}
	cout<<mx;
	return 0;
}
