#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pb(x) push_back(x)
using namespace std;
mt19937_64 rd(time(0));
const ll N=5005,mod=998244353;
ll n,m,a[N],c,t,you[N];
struct node{
	ll id,w,a;
}b[N];
bool cmp(node x,node y){
	double yi=(double)x.a/x.w;
	double er=(double)y.a/y.w;
	if(yi==er&&x.a==y.a)return x.id<y.id;
	if(yi==er)return x.a>y.a;
	return yi>er;
}
bool solve(){
	ll now=m,ww=0,tot=0;
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(now>=b[i].w){
			now-=b[i].w;ll x=b[i].a;
			ww+=x;
		}
	}
	now=m;ll w2=0;
	for(int i=1;i<=n;i++){
		if(b[i].w==1&&now){
			now--;
			you[++tot]=b[i].a;w2+=you[tot];
		}
	}
	for(int i=1;i<=n;i++){
		ll x=b[i].a;
		if(b[i].w==2&&now>=2){now-=2;w2+=x;}
		else if(b[i].w==2&&tot){
			if(now==1){
				if(tot&&you[tot]<x){
					w2-=you[tot],w2+=x;tot--;now--;
				}
			}
			else if(tot>=2&&you[tot]+you[tot-1]<x){
				w2-=you[tot];w2-=you[tot-1];tot-=2;
				w2+=x;
			}
		}
	}

	return ww==w2;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				if((i>>j-1)&1)b[j].w=1,b[j].a=a[j];
				else {
					b[j].w=2,b[j].a=a[j];
				}
				b[j].id=j;
			}
			if(solve())ans++;;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
