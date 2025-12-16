#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<queue>
#include<vector>
#include<cstdlib>
#include<cstdio>
#define Max(a,b) (((a)>(b))?(a):(b))
#define Min(a,b) (((a)<(b))?(a):(b))
#define L(i,a,b) for(int i=(a);i<=(b);i++)
#define R(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
#define mymain sdfohsdjklf
#define aaaMod fdkskfdskg
//#define mycmp kjfhdskjhsdf
const int Mxn=1e5+10;
const int aaaMod=998244353;
int C,T;
int n,m;
int a[Mxn];
int w[Mxn];
struct N{
	int id,s;
}h[Mxn];//性价比 
bool mycmp(N x,N y){
	if(x.s!=y.s)return x.s>y.s;
	return a[x.id]>a[y.id];
}
int f[Mxn];
long long ans=0;
bool b1=true;
void solve1();
void solve2();
void mymain(){
	ans=0;
	scanf("%d%d",&n,&m);
	L(i,1,n){
		scanf("%d",a+i);
		if(a[i-1]!=a[i]&&i-1!=0)b1=false;
	}
	if(b1)solve1();
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)mymain();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
void solve1(){//A 点18 4分 
	//printf("dd");
	ans=1;
	L(i,1,n){
		ans=(ans<<1)%aaaMod;
		//printf("%d,",ans);
	}
}

/*
void solve2(){//20
	int N=1<<n;//0->1  1->2
//	printf("N=2^%d=%d\n",n,N);
	int ant[5];ant[2]=ant[1]=0;
	L(i,1,N){
		ant[1]=ant[2]=0;
		//printf("排列顺序%d: ",i);
		//解构 
		int tN=i,ttop=0;
		L(i,1,n)w[i]=1;
		while(tN){
			int t=int(tN&1);
			w[++ttop]=t+1;
			tN>>=1;
		}
		L(i,1,n)ant[w[i]]++;
		//printf("ant1=%d,ant2=%d\n",ant[1],ant[2]);
		//L(i,1,n)printf("%d ",w[i]);printf("\n");	
		//处理
		 //1:原价总和最大值
		int s1=0,s2=0,tm=m;		memset(f,0,sizeof(f));
		L(i,1,n)R(v,m,w[i])f[v]=Max(f[v],f[v-w[i]]+a[i]);
		//L(i,1,n){s1=Max(f[i],s1);printf("%d ",f[i]);}printf("\n");
		 //2:性价比时 
		L(i,1,n)h[i].s=2*a[i]/w[i],h[i].id=i;
		sort(h+1,h+n+1,mycmp);
		//printf("h:");L(i,1,n)printf("[i=%d,s=%d,w[i]=%d,a[i]=%d]\n",h[i].id,h[i].s,w[h[i].id],a[h[i].id]);printf("\n");
		L(i,1,n){
			if(tm<w[h[i].id])continue;
			tm-=w[h[i].id];
			s2+=a[h[i].id];//printf("i=%d,tm=%d,s2=%d\n",i,tm,s2);
			if(tm<=0)break;
		}
		//printf("s1=%d,s2=%d\n",s1,s2);
		if(s1==s2)ans++;
		//printf("--------------------------------\n");
	}
	ans%=aaaMod;
}
*/
