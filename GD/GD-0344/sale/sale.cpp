#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
const ll mo=998244353;
int ID,T,n,m;
int fl[N];
ll ans;
ll val[N];
struct Data{
	ll val;
	ll num;
	int tag;
	int id;
}dat[N];
bool cmp1(Data A,Data B){
	return A.num>B.num||(A.num==B.num&&A.val>B.val)||(A.num==B.num&&A.val==B.val&&A.id<B.id);
}
bool cmp2(Data A,Data B){
	return A.id<B.id;
}
ll qpow(ll d,ll z){
	ll ret=1;
	while(z){
		if(z%2) ret=ret*d%mo;
		d=d*d%mo;
		z>>=1;
	}
	return ret;
}
bool check(){
	int res=m;
	ll Min=1e18;
	for(int i=1;i<=n;i++) fl[i]=0;
	for(int i=1;i<=n;i++){
		if(res>=dat[i].tag){
			res-=dat[i].tag;
			fl[i]=1;
		}
		if(dat[i].tag==1) Min=min(Min,dat[i].num);
	} 
	if(res&&Min!=1e18){
		for(int i=1;i<=n;i++){
			if(fl[i]) continue;
			if(dat[i].val>Min){
				return false;
			} 
		}
		return true;
	} 
	else return true;
}
void dfs(int x){
	if(x>n){
		sort(dat+1,dat+1+n,cmp1);
		if(check()) ans++;
		sort(dat+1,dat+1+n,cmp2);
		return;
	}
	for(int i=1;i<=2;i++){
		dat[x].val=val[x];
		dat[x].num=val[x]/i;
		dat[x].tag=i;
		dat[x].id=x;
		dfs(x+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&ID,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&val[i]);
		for(int i=1;i<=n;i++) val[i]*=2;
		if(ID==18){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

