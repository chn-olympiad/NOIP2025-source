#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+5;
struct node{
	ll x,y;
	int id;
}a[N];
vector<ll> s;
ll ans;
bool vis[N];

inline bool cmp1(node x,node y){return x.x+x.y<y.x+y.y;}
inline bool cmp2(node x,node y){return x.x<y.x;}
inline bool cmp3(node x,node y){return x.y<y.y;}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll m;
	int n;
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
	}

	sort(a,a+n,cmp1);
	ll p=a[0].x+a[0].y;
	
	sort(a,a+n,cmp2);
	for(int i=0;i<n;++i){
//		if(a[i].id==pid) continue;
		if((a[i].x<<1)>p||m<a[i].x) break;
		++ans,m-=a[i].x,vis[a[i].id]=1;
	}
	
//	sort(a,a+n,cmp3);
//	for(int i=0;i<n;++i){
//		if((a[i].y<<1)>p||m<a[i].y) break;
//		if(!vis[a[i].id]) continue;
//		++ans,m-=a[i].y,vis[a[i].id]=0;
//	}

//	if(m/p==0) printf("No zuhe\n");

	ans+=(m/p)<<1;
	m%=p;
	
	for(int i=0;i<n;++i){
		if(vis[a[i].id]) s.push_back(a[i].y);
		else s.push_back(a[i].x);
	}
	sort(s.begin(),s.end());
	for(int i=0;i<n;++i){
//		printf("%lld ",s[i]);
		if(m<s[i]) break;
		++ans,m-=s[i];
	}
//	printf("\n");

	printf("%lld",ans);
	
//	printf("\n%lld",m);
	return 0;
}
