#include<bits/stdc++.h>
#define ll long long
using namespace std;
int T;
int n,m;
bool f;
ll ans;
ll max_high,len;
struct s1{
	int high,minn;
} h[80005];
vector<int>q[80008];
void dfs(int x,int last){
//	h[x].minn=0;
	len=q[x].size();
	for(int i=0;i<len;i++){
		dfs(q[x][i],x);
		h[x].high+=h[q[x][i]].high;
//		h[x].minn=max(h[x].minn,h[q[x][i]].minn);
	}
	h[x].high++;
	return ;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		for(int i=1;i<n;i++){
			int v;
			cin>>v;
			q[v].push_back(i);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
		  ans+=h[i].high;
	}
	cout<<ans;
	return 0;
}
