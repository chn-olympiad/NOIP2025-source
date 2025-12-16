#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)

using namespace std;
const int N=1e5+5;
int n;
struct ca{
	long long x,y;
}a[N];
long long m,x[N],minn=2e9;
bool cmp(ca a,ca b){
	return (a.x==b.x)?(a.y<b.y):(a.x<b.x);
}
void solve(){
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	long long Ans=0,s=0;
	rep(i,0,n){
		s+=a[i].x;
		long long ans=i+((m-s)/minn)*2;
		Ans=max(Ans,ans);
	}
	cout<<Ans<<endl;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int TEST=1;
	//cin>>TEST;
	while(TEST--)
		solve();
	return 0;
}
