#include<bits/stdc++.h>
#define pll pair<ll,ll>
#define N 100010
#define fi first
#define se second
#define ll long long
using namespace std;
ll n,m;
struct Node{
	ll a,b,p;
}x1[N],x2[N];
bool cmp(Node a,Node b){
	if(a.a!=b.a){
		return a.a<b.a;
	}
	if(a.b!=b.b){
		return a.b<b.b;
	}
	return a.p<b.p;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll mi=LONG_LONG_MAX;
	for(int i=1;i<=n;i++){
		cin>>x1[i].a>>x1[i].b;
		x2[i].b=x1[i].a;
		x2[i].a=x1[i].b;
		x1[i].p=x2[i].p=i;
		mi=min(mi,x1[i].a+x1[i].b);
	}
	sort(x1+1,x1+n+1,cmp);
	sort(x2+1,x2+n+1,cmp);
	ll k=m/mi;
	ll ans=k*2;
	m-=k*mi;
	ll pl=1;
	while(m>=x1[pl].a && pl<=n){
		m-=x1[pl].a;
		pl++;
		ans++;
	}
	ll anss=ans;
	while(pl<=n && k>0){
		k--;
		ans-=2;
		m+=mi;
		while(m>=x1[pl].a && pl<=n){
			m-=x1[pl].a;
			pl++;
			ans++;
		}
		anss=max(ans,anss);
	}
	cout<<anss;
	return 0;
}