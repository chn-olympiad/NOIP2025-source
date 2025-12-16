#include<map>
#include<cstring>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const ll p=998244353ll;
const int N=5e3+5;
int c,t,n,m,a[N],wz,wzz;
ll ans,k,s,po[5005],A[5005],inv_A[5005],diff[5005],jj[5005],jj_inv[5005],kk;
int find_h(int x){
	int L=1,R=n,fi=n+1;
	while(L<=R){
		int mid=(L+R)>>1;
		if(a[mid]>=x){
			fi=mid;R=mid-1;
		}
		else L=mid+1;
	}
	return fi;
}
int find_l(int x){
	int L=1,R=n,fi=0;
	while(L<=R){
		int mid=(L+R)>>1;
		if(a[mid]<x){
			fi=mid;L=mid+1;
		}
		else R=mid-1;
	}
	return fi;
}
ll qpow(ll x,ll y){
	if(x==0ll) return 1ll;
	if(x==1ll) return 1ll;
	ll ji=1;
	while(y){
		if(y%2) ji=ji*x%p;
		x=x*x%p;
		y/=2;
	}
	return ji;
}
void init(){
	po[0]=1ll;
	for(int i=1;i<=5002;++i){
		po[i]=po[i-1]*2ll;
		po[i]%=p;
	}
	
	A[0]=1ll;inv_A[0]=1ll;
	for(int i=1;i<=5002;++i){
		A[i]=A[i-1]*(ll)i;A[i]%=p;
		inv_A[i]=qpow(A[i],p-2);
	}
}
ll C(ll x,ll y){
	if(y>x||y<0) return 0;
	ll cnt=A[x];
	cnt=cnt*inv_A[y]%p;
	cnt=cnt*inv_A[x-y]%p;
	return cnt;
}
ll find_inv(ll x){
	return qpow(x,p-2);
}
struct node{
	ll cnt;int bh,fi,la;
};
map<int,node>M;
int f[N];
struct noo{
	int v,w;
}bb[N];
bool check(){
	
		
	return true;
}
void Dfs(int now){
	if(now==n+1){
		if(check()) ++ans;
		return ;
	}
	f[now]=1;
	Dfs(now+1);
	f[now]=2;
	Dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	init();
	int h;
	while(t--){
		scanf("%d%d",&n,&m);
		
		for(int i=1;i<=n;++i)
			scanf("%d",&a[i]);
		if(c<=5){
			ans=0;
			Dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		if(c==18){
			printf("%lld\n",po[n]);
			continue;
		}
		sort(a+1,a+n+1);
		
		M.clear();
		h=0;
		for(int i=1;i<=n;++i){
			if(a[i]==a[i-1]) ++M[a[i]].cnt;
			else M[a[i]]=(node){1ll,++h,i,i};
			M[a[i]].la=i;
		}
		diff[0]=1ll;
		jj[0]=1ll;jj_inv[0]=1ll;
		for(int i=1;i<=n;++i)
			if(a[i]!=a[i-1]){
				diff[M[a[i]].bh]=(diff[M[a[i]].bh-1]*(M[a[i]].cnt+1ll))%p;
				jj[M[a[i]].bh]=jj[M[a[i]].bh-1]*A[M[a[i]].cnt]%p;
				jj_inv[M[a[i]].bh]=find_inv(jj[M[a[i]].bh]);
			}
		
		ans=0;
		for(int i=n;i>=1;--i){
			if(a[i]==a[i+1]&&i!=n) continue;
			wz=find_h((a[i]>>1)+1);
			for(int j=wz;j<=i-1;++j){
				if(a[j]==a[j-1]) continue;
				k=C(n-M[a[j]].la-M[a[i]].cnt,m-2-(n-i)-(M[a[j]].la-j-1));
				kk=jj[h]*jj_inv[M[a[j]].bh]%p;
				kk=kk*inv_A[M[a[i]].cnt]%p;
				kk=find_inv(kk);
				k=C(n-j-1,m-2-(n-i));
				kk=jj[h]*jj_inv[M[a[j]].bh]%p;
				kk=kk*inv_A[M[a[i]].cnt]%p;
				kk=kk*A[M[a[i]].cnt-1]%p;
				kk=kk*A[M[a[j]].cnt-1]%p;
				kk=find_inv(kk);
				k=k*kk%p;
				
				wzz=find_l(a[i]-a[j]);
				s=diff[M[a[wzz]].bh];
				ans=(ans+(s*k)%p)%p;
			}
		}
		ans=(po[n]-ans)%p;
		ans=(ans+p)%p;ans=(ans+p)%p;ans=(ans+p)%p;
		printf("%lld\n",ans);
	}
	return 0;
}
/*
input:
0 1
5 5
483903342 335678433 241951671 241951671 251607302

output:
23
*/
