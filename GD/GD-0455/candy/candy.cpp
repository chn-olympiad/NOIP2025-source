#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=1e5+20;
ll n,m,ans,mi,p;
bool f=1;
struct Node{
	ll a,b;
}g[N];

bool cmp(Node x,Node y){return x.a<y.a;}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&g[i].a,&g[i].b);
		if(!p||mi>g[i].a+g[i].b)p=i,mi=g[i].a+g[i].b;
	}
	sort(g+1,g+1+n,cmp);
	for(ll i=1,sm=0;i<=n;i++){
		sm+=g[i].a;
		if(m<sm)break;
		if(i==p)f=0;
		ll an=i+(m-sm)/mi*2;
		if(f&&(m-sm)%mi>=g[p].a)an++;
		ans=max(ans,an);
	}
	ans=max(ans,m/mi*2+(m%mi>=g[p].a));
	
	printf("%lld",ans);
	
	return 0;
}
