#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<queue>
#include<vector>
#define Max(a,b) (((a)>(b))?(a):(b))
#define Min(a,b) (((a)<(b))?(a):(b))
#define L(i,a,b) for(int i=(a);i<=(b);i++)
#define R(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
#define a1 dsafihlidsf
#define a2 kfdlkgfdfgsd
#define b1 qweewqr
#define b2 fgldik
#define solve1 gfsdkjfhdskj
const int Mxn=1e5+10;
int n;
long long m;
int a1[Mxn],a2[Mxn];
bool b1=true,b2=true;
void solve1();
void solve2();
int w[Mxn*2],c[Mxn*2];
int f[10010];
void solve3();
long long ans=0;
int main(){//预计70~80 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	L(i,1,n){
		scanf("%d%d",a1+i,a2+i);
		if(a2[i]!=a1[i])b1=false;
		if(a2[i]>a1[i])b2=false;
	}
	//L(i,1,n)printf("%d,%d ",a1[i],a2[i]);printf("\n");printf("%d %d \n",b1,b2);
	if(b1&&n>1000&&m>10000)solve1();//A
	else if(b2&&n>1000&&m>10000)solve2();//B
	else solve3();
	printf("%lld\n",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
void solve1(){//点14 5分 
	int kx=1e9;
	L(i,1,n)kx=Min(kx,a1[i]);
	ans=m/(long long)kx;
}
void solve2(){//点15,16 10分 ,条件a1>a2,尝试贪心解决 
	//a1单个性价比一定小于a1+a2 , 全部用最小的a1+a2解决,余下的要是a1还够就用 
	int kx=1e9,tm=m;
	L(i,1,n)kx=Min(kx,a1[i]+a2[i]);
	ans=tm/(long long)kx;//向下取整 
	tm=tm%(long long)kx;
	ans*=2;
	sort(a1+1,a1+n+1);
	L(i,1,n){
		if(tm-a1[i]>=0)ans++;
		tm-=a1[i];
		if(tm<=0)break;
	}
}
void solve3(){//1~13? 65<
//将每两个作为一个无限背包w=a1+a2,c=2;第一个x1为01背包 
	//printf("1\n");
	//memset(f,-0x3f,sizeof(f));
	L(i,1,n)w[i]=a1[i]+a2[i],c[i]=2;
	L(i,n+1,2*n)w[i]=a1[i-n],c[i]=1;
	//L(i,1,2*n)printf("[w=%d,c=%d] ",w[i],c[i]);printf("\n");
	L(i,1,2*n){
		if(i<=n){
			L(v,w[i],m)f[v]=Max(f[v],f[v-w[i]]+c[i]);
		}else{
			R(v,m,w[i])f[v]=Max(f[v],f[v-w[i]]+c[i]);
		}
	}
	//L(i,1,m)printf("%d ",f[i]);printf("\n");
	L(i,1,m)ans=Max(ans,f[i]);
}
