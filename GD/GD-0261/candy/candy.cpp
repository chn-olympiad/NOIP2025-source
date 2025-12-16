#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mn=INT_MAX,ans;
struct node{
	int x,y;
}z[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>z[i].x>>z[i].y;
		if (z[i].x+z[i].y<mn){
			mn=z[i].x+z[i].y;
		}
	}sort(z+1,z+1+n,cmp);
	ans=max(ans,m/mn*2);
	for (int i=1;i<=n;i++){
		m-=z[i].x;if (m<0) break ;
		ans=max(ans,i+m/mn*2);
	}
	cout<<ans<<endl;
	return 0;
}
