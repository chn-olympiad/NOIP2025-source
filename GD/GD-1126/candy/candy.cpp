#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll k=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		k=(k<<1)+(k<<3)+ch-48;
		ch=getchar();
	}
	return k*f;
}
const int N=1e5+7;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll n,m,ans;
bool vis[N][2];
struct node{
	ll x,y;
	bool operator<(const node& o)const{
		if(x==o.x) return y<o.y;
		return x<o.x;
	}
}a[N];
vector<ll> q;
ll minx=INF,id,idx=-INF;
bool flag[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		if(minx>a[i].x+a[i].y) minx=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1);
	ans=(ll)(m/minx)*2;
	m-=(ll)(m/minx)*minx;
	for(int i=1;i<n;i++){
		if(a[i].x+a[i+1].x<minx && !flag[i] && !flag[i+1]) m+=(minx-a[i].x-a[i+1].x)
		,flag[i]=1,flag[i+1]=1;
	}
	ans+=(ll)(m/minx)*2;
	m-=(ll)(m/minx)*minx;
	for(int i=1;i<=n;i++){
		if(!flag[i]) q.push_back(a[i].x);
		else q.push_back(a[i].y);
	}
	sort(q.begin(),q.end());
	for(int i=0;i<(int)q.size();i++)
		if(m>=q[i]) m-=q[i],ans++;
	printf("%lld",ans);
	return 0;
}

