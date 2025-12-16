#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
int n;
ll m,ans,s[N],res;
struct qwq{ll x,y;}a[N];
int bs(ll x){
	int l=1,r=n;
	for(;l<=r;){
		int mid=l+r>>1;
		if(s[mid]<=x)l=mid+1;
		else r=mid-1;
	}return r;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>a[i].x>>a[i].y,a[i].y+=a[i].x;
	sort(a+1,a+n+1,[](qwq x,qwq y){return x.x<y.x;});
	for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i].x;
	sort(a+1,a+n+1,[](qwq x,qwq y){return x.y<y.y||x.y==y.y;});
	ans=m/a[1].y*2,m%=a[1].y;
	vector<pair<ll,ll>>v;
	for(int i=1;i<=(n+1)/2;++i)v.push_back({bs(a[1].y*i+m)-2*i,i});
	sort(v.begin(),v.end(),greater<pair<ll,ll>>());
	res=ans+v[0].first;
	cout<<max(ans+bs(m),res);
	return 0;
}
// candy cookie chocolate
