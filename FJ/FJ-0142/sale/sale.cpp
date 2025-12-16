/*
 
*/
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int MAXN=5e3+5;
const ll MOD=998244353;

int stk[2][MAXN],top[2]={0,0};
int a[MAXN];

int n,m;
int c;
ll ans=0;

bool cmp(int x,int wx,int y,int wy){//0ÊÇ¸üÐ¡ 
	if(x*wy!=y*wx) return x*wy>y*wx;
	return x>y;
}//

ll dp[MAXN<<1];

struct kkk{
	int a,w;
	kkk(){a=0,w=0;}
	kkk(int A,int W){a=A;w=W;}
}awa[MAXN];
bool cmpa(kkk x,kkk y){
	if(x.a*y.w==y.a*x.w) return x.a>y.a;
	return x.a*y.w>y.a*x.w;
}//

bool nwcheck(){
	ll res=0,mm=m,ress=0;
	for(int i=0;i<=m;++i) dp[i]=0;
	for(int i=1;i<=top[0];++i)
		for(int j=m;j>=1;--j)
			dp[j]=max(dp[j],dp[j-1]+stk[0][i]);
	for(int i=1;i<=top[1];++i)
		for(int j=m;j>=2;--j)
			dp[j]=max(dp[j],dp[j-2]+stk[1][i]);
	res=dp[m];
	
	for(int i=1;i<=top[0];++i) awa[i]=kkk(stk[0][i],1);
	for(int i=1;i<=top[1];++i) awa[top[0]+i]=kkk(stk[1][i],2);
//	sort(awa+1,awa+1+n,cmpa);
//	for(int i=1;i<=n;++i){
//		if(mm>=awa[i].w) mm-=awa[i].w,ress+=awa[i].a;
//	}
	int i=1,j=1;
	while(i<=top[0] && j<=top[1]){
		if(!cmp(stk[0][i],1,stk[1][j],2)){//j
			if(mm>=2) mm-=2,ress+=stk[1][j];
			++j;
		}else{
			if(mm>=1) mm-=1,ress+=stk[0][i];
			++i;
		}
	}
	for(;i<=top[0];++i) if(mm>=1) mm-=1,ress+=stk[0][i];
	for(;j<=top[1];++j) if(mm>=2) mm-=2,ress+=stk[1][j];
	if(!top[0] || !top[1]) return 1;
//	if(res==ress){
//		printf("(%lld,%lld) ",res,ress);
//		for(int k=1;k<=top[0];++k) printf("[%d]",stk[0][k]);
//		printf("|");
//		for(int k=1;k<=top[1];++k) printf("[%d]",stk[1][k]);
//		printf("\n");
//	}
	return ress>=res;
}//

void dfs(int idx){
	if(idx>n){
		ans=(ans+nwcheck())%MOD;
		return ;
	}
	stk[0][++top[0]]=a[idx];
	dfs(idx+1);
	--top[0];
	stk[1][++top[1]]=a[idx];
	dfs(idx+1);
	--top[1];
}//

bool cmp1(int x,int y){
	return x>y;
}//

ll pown(ll x,ll k){
	if(k==0) return 1;
	if(k==1) return x;
	if(k&1) return pown(x*x%MOD,k>>1)*x%MOD;
	return pown(x*x%MOD,k>>1);
}//

void work(){
	top[0]=top[1]=0;
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) scanf("%d",&a[i]);
	sort(a+1,a+1+n,cmp1);
	if(c==18){
		printf("%lld\n",pown(2,n));
		return ;
	}if((c>=10 && c<=12) || c==18){
		for(int i=n;i>=1;--i){
			for(int j=i-1;j>=1;--j){
				for(int k=j-1;j>=1;--k){
					if(a[k]>a[i]+a[j])
						ans=(ans+pown(2,i-k))%MOD;
				}
			}
		}
		printf("%lld\n",(pown(2,n)-ans+MOD)%MOD);
		return ;
	}
	dfs(1);
	printf("%lld\n",ans);
	return ;
}//

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	scanf("%d%d",&c,&T);
	while(T--) work();
	return 0;
} 
