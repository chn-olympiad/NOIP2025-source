#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
struct node{
	int x,y;
}c[N];
int pre[N];
bool cmp(node a,node b){return a.x<b.x;}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,ans=0;
	cin>>n>>m;
	int minn=2e9+10;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		int pj=(c[i].x+c[i].y);
		if(pj<minn) minn=pj;
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+c[i].x;
	}
	for(int i=0;i<=n;i++){
		if(pre[i]>m) continue;
		int t=m-pre[i];
		ans=max(ans,t/minn*2+i);
	}
	cout<<ans;
	return 0;
}
//3 15
//1 7
//2 3
//3 1

