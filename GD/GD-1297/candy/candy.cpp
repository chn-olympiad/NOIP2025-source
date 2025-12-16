#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n;
int m;
struct node{
	int x,y,id;
}a[N];
bool cmp(node u,node v){
	return (u.x+u.y)<(v.x+v.y);
}
bool cmp2(node u,node v){
	if(u.x==v.x) return u.y<v.y;
	return u.x<v.x;
}
bool inq[N][3];
bool vis[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	int mm=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	int lid=a[1].id;
	sort(a+1,a+n+1,cmp2);
	int pid;
	for(int i=1;i<=n;i++){
		if(a[i].id==lid){
			pid=i;
			break;
		}
	}
	int ans4=0;
	int res=0;
	for(int i=1;i<=n;i++){
		res+=a[i].x;
	}
	for(int i=n;i>=0;i--){
		if(mm<res){
			res-=a[i].x;
			continue;
		}
		int now=(mm-res)/(a[pid].x+a[pid].y)*2;
		ans4=max(ans4,i+now);
		res-=a[i].x;
	}
	cout<<ans4;
	return 0;
}
