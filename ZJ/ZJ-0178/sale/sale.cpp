#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int N=5005,MOD=998244353;
int c,tt;
int n,m;
ll f[N<<1];
struct Obj{
	int w,c;
	bool operator<(Obj op)const{
		if(c*op.w!=w*op.c)return c*op.w>w*op.c;
		return c>op.c;
	}
}obj[N],obj_st[N];
inline void solve_1to5(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&obj[i].c);
	int corr_count=0;
	for(int sta=0,LIM=(1<<n);sta<LIM;sta++){
		for(int i=1;i<=n;i++){
			if((sta>>(i-1))&1)obj[i].w=1;
			else obj[i].w=2;
		}
		memset(f,0,(m+1)*sizeof(ll));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=obj[i].w;j--){
				f[j]=max(f[j],f[j-obj[i].w]+obj[i].c);
			}
		}
		ll corr=*max_element(f,f+m+1);
		for(int i=1;i<=n;i++)obj_st[i].w=obj[i].w,obj_st[i].c=obj[i].c;
		sort(obj_st+1,obj_st+n+1);/*
		for(int i=1;i<=n;i++){
			printf("%d %d\n",obj[i].w,obj[i].c);
		}puts("");*/
		int rem=m; ll pans=0;
		for(int i=1;i<=n;i++){
			if(rem>=obj_st[i].w)rem-=obj_st[i].w,pans+=obj_st[i].c;
		}if(corr==pans)corr_count++;//printf("jans=%lld, pans=%lld, correct\n\n",corr,pans);
		//else printf("jans=%lld, pans=%lld, wrong\n\n",corr,pans);
	}printf("%d\n",corr_count);
}
inline int fpw(int x,int e){
	int res=1,base=x;
	while(e){
		if(e&1)res=1ll*res*base%MOD;
		base=1ll*base*base%MOD;
		e>>=1;
	}return res;
}
inline void solve_16_18(){
	scanf("%d%d",&n,&m);
	for(int i=1,x;i<=n;i++)scanf("%d",&x);
	printf("%d\n",fpw(2,n));
}
signed main()
{
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&tt);
	if(c<=5)while(tt--)solve_1to5();
	if(c==16||c==18)while(tt--)solve_16_18();
	return 0;
}
