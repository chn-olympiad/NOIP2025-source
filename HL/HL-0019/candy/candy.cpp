#include <bits/stdc++.h>
#define int long long
#define debug cout<<'!';
using namespace std;
constexpr int N=1e5+5;
int n,m;
struct Node{
	int x,y;
}a[N];
bool cmp1(Node u,Node v){return u.x < v.x;}
bool cmp2(Node u,Node v){return u.x+u.y < v.x+v.y;}
int ans;
bool mode[N];
void DFS(int x,int depth){
	if(x<0){
		ans=max(ans,depth-1);
		return;
	}
	for(int i=1;i<=n;i++){
		int cost;
		if(mode[i]==0)cost=a[i].x;
		else cost=a[i].y;
		mode[i]^=1;
		DFS(x-cost,depth+1);
		mode[i]^=1;
	}
}

signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool sp_a=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)sp_a=0;
	}
	if(sp_a){
		sort(a+1,a+1+n,cmp1);
		cout<<m/a[1].x;
	}
	else if(n==1){
		int ans=0;
		ans+=m/(a[1].x+a[1].y)*2;
		m%=(a[1].x+a[1].y);
		if(m>=a[1].x){
			ans++;
		}
		cout<<ans;
		return 0;
	}
	else{
		DFS(m,0);
		cout<<ans;
	}
	return 0;
}
