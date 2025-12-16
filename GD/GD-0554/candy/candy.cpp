#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5,inf=1e18+7;
ll n,m,ans,c=inf,d=1,x,y,cnt,k;
struct node{ll a,b;}s[N];
bool cmp(node a,node b){
	if(a.a==b.a) return a.b<b.b;
	else return a.a<b.a;
}int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&s[i].a,&s[i].b);
		c=min(c,s[i].a+s[i].b);
	}while(d){
		d=0;
		sort(1+s,1+n+s,cmp);
		for(ll i=1;i<n;i+=2){
			if(s[i].a+s[i+1].a>=c) break;
			if(s[i].a+s[i+1].a>m) break;
			m-=s[i].a+s[i+1].a;
			ans+=2;
			swap(s[i].a,s[i].b);
			swap(s[i+1].a,s[i+1].b);
		}
	}ans+=m/c*2;m%=c;
	sort(1+s,1+n+s,cmp);
	for(ll i=1;i<=n;i++){
		if(m<s[i].a) break;
		m-=s[i].a;ans++;	
	}printf("%lld",ans);
return 0;}
