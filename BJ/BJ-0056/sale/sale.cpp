#include<iostream>
#include<algorithm>
#include<fstream>
using namespace std;
typedef long long LL;
const int N=5010,M=10010,mod=998244353;
struct Node{
	int x,y;
	int id;
}w[M];
bool cmp(Node a,Node b){
	if((LL)a.x*b.y!=(LL)b.x*a.y)
		return (LL)a.x*b.y>(LL)b.x*a.y;
	if(a.x!=b.x)
		return a.x>b.x;
	return a.id<b.id;
}
int p1[N],p2[N];
int mi2[N],jmul[M],njmul[M];
int mr[M];
inline int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)
			res=(LL)res*a%mod;
		a=(LL)a*a%mod;
		b>>=1;
	}
	return res;
}
inline void init(){
	mi2[0]=1;
	for(int i=1;i<=5000;++i)
		mi2[i]=(LL)mi2[i-1]*2%mod;
	jmul[0]=1;
	for(int i=1;i<=10000;++i)
		jmul[i]=(LL)jmul[i-1]*i%mod;
	for(int i=0;i<=10000;++i)
		njmul[i]=qmi(jmul[i],mod-2);
}
inline int get_c(int a,int b){
	if(a<0||a>10000||b<0||b>10000||b>a)
		return 0;
	int res=(LL)jmul[a]*njmul[b]%mod*njmul[a-b]%mod;
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i){
			int a;
			scanf("%d",&a);
			w[i*2-1]={a,1,i};
			w[i<<1]={a,2,i};
		}
		int sz=n*2;
		sort(w+1,w+1+sz,cmp);
		//for(int i=1;i<=sz;++i)
		//	printf("%d %d %d %d\n",i,w[i].x,w[i].y,w[i].id);
		//puts("----------------");
		for(int i=1;i<=sz;++i)
			if(w[i].y==1)
				p1[w[i].id]=i;
			else
				p2[w[i].id]=i;
		int res=mi2[n];
		int pl=0,pr=0;
		mr[sz+1]=0;
		for(int i=sz;i;--i){
			if(w[i].y==1){
				mr[i]=mi2[pl];
				++pl;
			}
			else
				mr[i]=0;
			(mr[i]+=mr[i+1])%=mod;
		}
		pl=0;
		for(int i=1;i<=sz;++i){
			if(w[i].y==1){
				int sum=m-2,nl=pl,nr=pr;
				for(int j=i+1,k=i+1;j<=sz;++j){
					if(w[j].y==1||p1[w[j].id]==i)
						continue;
					if(w[j].y==2&&p1[w[j].id]<i)
						--nr;
					k=max(k,j);
					while(k<=sz&&(w[k].y==2||w[i].x+w[k].x>=w[j].x))
						++k;
					int ml=get_c(nl+nr,sum-nl);
					//printf("%d %d %d sum=%d nl=%d nr=%d ml=%d mr=%d res=%d\n",i,j,k,sum,nl,nr,ml,mr[k],res);
					if(w[i].x<w[j].x)
						(res-=ml)%=mod;
					(res-=(LL)mr[k]*ml%mod)%=mod;
					//printf("res=%d\n",res);
					if(w[j].y==2&&p1[w[j].id]<i)
						++nl;
					if(w[j].y==2&&p1[w[j].id]>i)
						break;
				}
				++pr;
			}
			else{
				++pl;
				--pr;
			}
		}
		res=(res%mod+mod)%mod;
		printf("%d\n",res);
	}
	return 0;
}