#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct Node{
	int x,y;
	int tot;
}node[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>node[i].x>>node[i].y;
		node[i].tot=node[i].x+node[i].y;
	}
	sort(node+1,node+n+1,[](Node a,Node b){
		return a.tot<b.tot;
	});
	int shu=node[1].tot;
	sort(node+1,node+n+1,[](Node a,Node b){
		return a.x<b.x;
	});
	int zong=0;
	int ans=0;
	ans=(m/shu)*2;
	//0 个其他的 
	for(int i=1;i<=n;i++){
		zong+=node[i].x;
		ans=max(ans,((m-zong)/shu)*2+i);
	}
	cout<<ans;
}  
