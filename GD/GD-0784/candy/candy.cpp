#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
const int N=1e5+5;
struct candy{
	int x,y;
	int s;
	int nd;
}a[100005];
bool cmp(candy A,candy B){
	return A.x<B.x;
} 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	int minx=1;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	for(int i=1;i<=n;i++) a[i].s=a[i].x+a[i].y,a[i].nd=1;
	for(int i=2;i<=n;i++) if(a[i].s<a[minx].s) minx=i;
	int mx=a[minx].x,my=a[minx].y,ms=a[minx].s;
	int used=0;
	bool reaus=0;
	bool xory=0;
	sort(a+1,a+n+1,cmp);
	a[n+1].x=1e18+5,a[n+1].y=1e18+5;
	a[n+1].s=2e18+10,a[n+1].nd=n+1;
	for(int i=1;i<=n;i+=2){
		if(a[i].nd==minx or a[i+1].nd==minx) reaus=1,xory=1;
		if(a[i].x+a[i+1].x<=ms){
			if(m-a[i].x<0) continue;
			m-=a[i].x;
			ans++;
			used=i;
			if(m-a[1+i].x<0) continue;
			m-=a[i+1].x;
			ans++;
			used=i+1;
		}
		else{
			if(!xory or m-mx<0) continue;
			m-=mx;
			ans++;
			xory=1;
			if(xory or m-my<0) continue;
			m-=my;
			ans++;
			xory=0;	
		}
	}
	if(!xory and m-mx>=0){
		m-=mx;
		ans++;
		xory=1;
	}
	if(xory and m-my>=0){
		m-=my;
		ans++;
		xory=0;
	}
	int ans2=0;
	if(m>=ms){
		int res=m%ms;
		ans2=m/ms;
		m=res;
	}
	if(xory and m>=my) ans++,m-=my;
	else if(!xory and m>=mx) ans++,m-=mx;
	if(reaus and used+1!=minx and m>=a[used+1].x and used+1<=n) m-=a[used+1].x,ans++;
	cout<<ans+ans2*2;
    return 0;
}
/*
4
8
33
16
40
83
1620

3 18
4 15
9 1
8 17

3 10
1 4
1 2
1 3
*/

