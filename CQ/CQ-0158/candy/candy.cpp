#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb(x) push_back(x)
#define maxn 200005
int n,m,sum[maxn],cnt,vis[maxn][2];
struct node{
	int x,y;
}a[maxn];
bool cmpx(node a,node b){
	return a.x<b.x;
}
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	int mx=a[1].x+a[1].y,ans=0,xx=a[1].y;
	sort(a+1,a+n+1,cmpx);
//	for(int i=1;i<=n;i++)cout<<a[i].x<<" ";
	//cout<<mx<<" ";
	int sum=0,ed=0;
	ed=m/mx*2;
	for(int i=1;i<=n;i++){
			//cout<<a[i].x<<' ';
			m-=a[i].x;
			ans++;
			sum+=a[i].x;
			swap(a[i].x,a[i].y);
			if(m<0){
				ed=max(ans-1,ed);
				break;
			}
			int zs=ans;
			zs+=m/mx*2;
			ed=max(ed,zs);
	}
	cout<<ed;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
