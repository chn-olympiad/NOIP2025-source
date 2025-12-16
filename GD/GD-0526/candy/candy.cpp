#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5+10;
const int INF = 0x3f3f3f3f3f3f3f3f;
int n,m;
struct node{
	int x,y;
}a[maxn];
int cmp(node a,node b){
	return a.x<b.x;
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mi = INF;
	for(int i = 1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi = min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	int sum = 0,ans = (m/mi)*2;
	for(int i = 1;i<=n;i++){
		sum+=a[i].x;
		if(m-sum>=0){
			ans = max(ans,i+2*((m-sum)/mi));
		}
	}
	cout<<ans;
	

}
