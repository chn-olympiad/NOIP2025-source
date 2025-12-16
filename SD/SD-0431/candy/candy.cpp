#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
int f[100010];
ll m,wy,mi=2e9;
struct bp{
	int vs;
	ll a,b;
}p[100010];
void sol(ll sum,ll sy){
	if(sy<=0){
		wy=max(wy,sum);
		return;
	}
	if(sy<mi&&sum<wy)return;
	for(int i=1;i<=n;i++){
		if(f[i]){
			if(sy>=p[i].b){
				f[i]=0;
				sol(sum+1,sy-p[i].b);
				f[i]=1;
			}
		}
		else{
			if(sy>=p[i].a){
				f[i]=1;
				sol(sum+1,sy-p[i].a);
				f[i]=0;
			}
		}
	}
}
bool chk(){
	for(int i=1;i<=n;i++){
		if(p[i].a!=p[i].b)return false;
	}
	return true;
}
bool cmp(bp l,bp r){
	return l.a+l.b<r.a+r.b;
}
bool cmpp(bp l,bp r){
	return l.a<r.a;
}
bool cmppp(bp l,bp r){
	return l.b<r.b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&p[i].a,&p[i].b),mi=min(mi,min(p[i].a,p[i].b));
	if(n<=10){
		sol(0,m);
		printf("%lld",wy);
		return 0;
	}
	if(chk()){
		sort(p+1,p+1+n,cmp);
		wy=m/p[1].a;
		printf("%lld",wy);
		return 0;
	}
	sort(p+1,p+1+n,cmp);
	ll k=p[1].a+p[1].b;
	wy=m/k;
	m-=wy*k;
	wy*=2;
	if(m){
		sort(p+1,p+1+n,cmpp);
		for(int i=1;i<=n;i++){
			if(m>=p[i].a)wy++,m-=p[i].a,p[i].vs=1;
		}
		sort(p+1,p+1+n,cmppp);
		for(int i=1;i<=n;i++){
			if(m>=p[i].b&&p[i].vs)wy++,m-=p[i].b,p[i].vs=0;
		}
	}
	printf("%lld",wy);
	return 0;
}
//wy51wywy
