#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n;
long long m;
struct Node{
	long long x,y;
	long long s;	
}a[N];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	long long ans=0;
	long long id=1;
	long long minn=LONG_LONG_MAX;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		minn=min(minn,a[i].s);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].s==minn){
			id=i;
			break;
		} 
	}
	ans=(m/minn)*2;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(m==id) continue;
		if(m<a[i].x){
			break;
		}
		m-=a[i].x;
		cnt++;
		int flag=0;
		if(m%minn>=a[id].x) flag=1;
		ans=max(ans,m/minn*2+cnt+flag);
	}
	cout<<ans<<"\n";
	return 0;
}