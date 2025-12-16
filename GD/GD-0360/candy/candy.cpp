#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
const int N=1e5+10;
struct node{
	int x,y,id;
}c[N];
int a[N],d[N],ret;
bool cmp(node a,node b){
	return a.y<b.y;
}
bool vis[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>c[i].x>>c[i].y;
		c[i].y+=c[i].x;	
		c[i].id=i;
	}
	for(int i=1;i<=n;i++) a[i]=c[i].x;
	sort(c+1,c+n+1,cmp);
	sort(a+1,a+n+1);
	int pos=n;
	for(int i=1;i<=n;i++){
		d[i]=d[i-1]+a[i];
		if(d[i]>m){
			cout<<i-1<<endl;
			return 0;
		}
		if(a[i]+a[i+1]>=c[1].y){
			pos=i;
			break;
		} 
	}
	int dbcnt=(m-d[pos])/c[1].y;
	__int128 sum=dbcnt*c[1].y;
	ret=dbcnt*2;
	for(int i=1;i<=pos;i++){
		if(sum+d[i]>m){
			ret=dbcnt*2+i-1;
			break;
		}
	}
	if(sum+d[pos]<=m) ret=dbcnt*2+pos;
	//cout<<ret<<endl;
	dbcnt++;
	sum=dbcnt*c[1].y;
	if(sum>m){
		cout<<ret<<endl;
		return 0;
	}
	for(int i=1;i<=pos;i++){
		if(sum+d[i]>m){
			ret=max(ret,dbcnt*2+i-1);
			break;
		}
	}
	cout<<ret<<endl;
	return 0;
}
