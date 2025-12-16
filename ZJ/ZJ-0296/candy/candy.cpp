#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
const int N=1e5+5;
int n;
ll m,m_;
struct candies{
	int x,y;
	bool operator<(const candies &b)const{
		return x<b.x;
	}
}a[N];
ll ans;
bool cmp(candies a,candies b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=2e9;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,minn=min(minn,a[i].x+a[i].y);
	sort(a+1,a+1+n,cmp);
	ll res=0;
	ans=max(ans,m/minn*2);
	for(int i=1;i<=n;i++){
		if(m<a[i].x)break;
		m-=a[i].x,res++;
		ans=max(ans,res+m/minn*2);
	}
	cout<<ans<<endl;
	return 0;
}
