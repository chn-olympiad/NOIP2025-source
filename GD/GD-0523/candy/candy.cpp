#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define fi first
#define sc second
typedef long long ll;
typedef pair<ll,ll> pii;
typedef pair<ll,pii> piii;
constexpr int N = 1e5+3;
ll re(){
	ll x=0,f=1;char c=gc();
	for(;c>'9'||c<'0';c=gc())if(c=='-')f=-1;
	for(;c<='9'&&c>='0';c=gc())x=x*10+(c-48);
	return x*f;
}
ll n,m,a[N][2],mip=6e18,ans,lst;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=re(),m=re();
	priority_queue<piii> pq;
	for(int i=1;i<=n;i++){
		a[i][0]=re(),a[i][1]=re();
		mip=min(mip,a[i][0]+a[i][1]),pq.push({-a[i][0],{i,0}});
	}
	while(-pq.top().fi<=m&&-(pq.top().fi*2)<mip){
		ll x=-pq.top().fi,i=pq.top().sc.fi,y=pq.top().sc.sc^1;pq.pop();
		ans++;m-=x;pq.push({-a[i][y],{i,y}});lst=x;
	}
	ans+=(m/mip)*2;m%=mip;
	if(m+lst>=mip){ans++;m+=lst-mip;}
	else{
		while(-pq.top().fi<=m){
			ll x=-pq.top().fi,i=pq.top().sc.fi,y=pq.top().sc.sc^1;pq.pop();
			ans++;m-=x;pq.push({-a[i][y],{i,y}});
		}	
	}
	cout<<ans;
	return 0;
}
