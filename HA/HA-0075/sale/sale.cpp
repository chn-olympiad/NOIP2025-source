#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;

int c,T;

int w[5010],a[5010],n,m,cres,xz[5010],iok,cnt,hs;

struct node{
	int yuan,now,xjb;
}b[5010]; 

bool cmp(node x,node y){
	if(x.xjb==y.xjb)return x.yuan>y.yuan;
	return x.xjb>y.xjb;
}

void dfs2(int idx,int r_m,int yok){
	if(r_m<0){
		iok=-1;
		return ;
	}
	if(idx>n){
		iok=yok;
		cnt=max(cnt,iok);
		return ;
	}
	xz[idx]=0;
	dfs2(idx+1,r_m,yok);
	xz[idx]=1;
	dfs2(idx+1,r_m-b[idx].now,yok+b[idx].yuan);
}

void solve(){
	for(int i=1;i<=n;i++){
		b[i].now=w[i];
		b[i].yuan=a[i];
		b[i].xjb=a[i]*2/w[i];
	}
	cnt=0;
	sort(b+1,b+1+n,cmp);
	dfs2(1,m,0);
	int mm=m;
	int tot=0;//按照他的策略得到的原价和 
	for(int i=1;i<=n;i++){
		if(mm>=b[i].now){
			mm-=b[i].now;
			tot+=b[i].yuan;
		}
	} 
	if(tot==cnt)hs++;
}

void dfs(int idx){
	if(idx>n){
		solve();
		return ;
	}
	w[idx]=1;
	dfs(idx+1);
	w[idx]=2;
	dfs(idx+1);
}

int qp(int x,int p){
	int oo=1;
	while(p){
		if(p%2){
			oo=oo*x%mod;
		}
		x=x*x%mod;
		p/=2;
	}
	return oo;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		hs=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(c<=5){
			dfs(1);
			printf("%lld\n",hs);
		}
		if(c==18){
			printf("%lld\n",qp(2,n));
		}	
        if(c>=7&&c<=9){
        	cres=0;
        	for(int ia=1;ia<=n;ia++){
        		for(int ib=1;ib<=n;ib++){
        			if(ia==ib)continue;
        			for(int ic=1;ic<=n;ic++){
        				if(ic==ia||ic==ib)continue;
        				int va=a[ia],vb=a[ib],vc=a[ic];
        				if(2*vb>vc&&vc>2*va&&((va+vb)<vc))cres++;
        				cres%=mod;
					}
				}
			}
			printf("%lld\n",cres);
		}

	}
	return 0;
}
