#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,res,mn=1e18,ans;
struct node{
	long long x,y;
}g[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>g[i].x>>g[i].y;
		mn=min(mn,g[i].x+g[i].y);
	}
	sort(g+1,g+n+1,cmp);
	ans=(m/mn)*2;
	for(int i=1;i<=n;i++){
		if(m<g[i].x) break;
		m-=g[i].x;
		res=i+(m/mn)*2;
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}

