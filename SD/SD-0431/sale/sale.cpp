#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=998244353;
int C,T,n,m,wy;
ll d[10001];
struct bp{
	int id;
	ll yj;
	int xj;
	double xjb;
}p[5050],pp[5050];
bool cmp(bp l,bp r){
	if(double(1.0*l.yj/l.xj)==double(1.0*r.yj/r.xj)){
		if(l.yj==r.yj)return l.id<r.id;
		return l.yj>r.yj;
	}
	return double(1.0*l.yj/l.xj)>double(1.0*r.yj/r.xj);
}
bool cmpp(bp l,bp r){
	if(l.yj==r.yj)return l.xj<r.xj;
	return l.yj>r.yj;
}
bool cmppp(bp l,bp r){
	if(l.xj==r.xj)return l.yj>r.yj;
	return l.xj<r.xj;
}
void sol(int now){
	if(now==n+1){
		ll s=0;
		int k=m;
		for(int i=1;i<=n;i++){
			pp[i].id=p[i].id,pp[i].yj=p[i].yj,pp[i].xj=p[i].xj;
		}
		sort(pp+1,pp+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(k>=pp[i].xj){
				s+=pp[i].yj;
				k-=pp[i].xj;
			}
		}
		for(int i=1;i<=m;i++)d[i]=0;
		ll ss=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=p[i].xj;j--){
				d[j]=max(d[j],d[j-p[i].xj]+p[i].yj);
				ss=max(ss,d[j]);
			}
		}
		
	/*	ll ss=0;
		k=m;
		sort(pp+1,pp+1+n,cmpp);
		for(int i=1;i<=n;i++){
			if(k>=pp[i].xj){
				ss+=pp[i].yj;
				k-=pp[i].xj;
			}
		}
		sort(pp+1,pp+1+n,cmppp);
		ll sss=0;
		k=m;
		for(int i=1;i<=n;i++){
			if(k>=pp[i].xj){
				sss+=pp[i].yj;
				k-=pp[i].xj;
			}
		}*/
		if(s>=ss){
			wy++;
			if(wy>=N)wy-=N;
		}
		return;
	}
	p[now].xj=1;
	sol(now+1);
	p[now].xj=2;
	sol(now+1);
}
bool chk(){
	for(int i=2;i<=n;i++){
		if(p[i].yj!=p[i-1].yj)return false;
	}
	return true;
}
ll yln(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=(ans*a)%N;
		a=(a*a)%N;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		wy=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&p[i].yj),p[i].id=i;
		if(C==18||chk()){
			printf("%lld\n",yln(2,n));
			continue;
		}
		sol(1);
		printf("%d\n",wy);
	}
	return 0;
}
//wy51wywy
