#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int N=1e5+5;

int n,m;
bool used[N];
struct candy{int x,y;}a[N];
bool cmp(candy a,candy b) {return a.x<b.x;}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int minn=LONG_LONG_MAX;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<minn) minn=a[i].x+a[i].y;
	}sort(a+1,a+n+1,cmp);
	int ans=0,sum=0,last=0;
	for(int i=1;i<=n;i++) {
		if(a[i].x>minn/2) continue;
		if(a[i].x<=minn/2&&sum+a[i].x<=m)  {
			used[i]=1;ans++;
			sum+=a[i].x;last=a[i].x;
		}
	}
	ans+=(m-sum)/minn*2;
	m=(m-sum)%minn;
	if(last+m>=minn) ans++;
	cout<<ans<<'\n';
	return 0;
}