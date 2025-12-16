#include<bits/stdc++.h>
#define IL inline
#define mp make_pair
#define pb push_back
#define rpt(a,b,c) for(int a=b;a<=c;a++)
#define tpr(a,b,c) for(int a=b;a>=c;a--)
using namespace std;
typedef long long LL;
const int N=5010,M=5000,mod=998244353;
IL int add(const int &a,const int &b){return a+b>=mod?a+b-mod:a+b;}
IL int mul(const int &a,const int &b){return 1ull*a*b%mod;}
int qp2[N],inv[N],fac[N],ifac[N];
void numinit(const int &n){
	qp2[0]=1;
	rpt(i,1,n)qp2[i]=mul(qp2[i-1],2);
	fac[0]=1;rpt(i,1,n)fac[i]=mul(fac[i-1],i);
	inv[1]=1;rpt(i,2,n)inv[i]=mul(mod-mod/i,inv[mod%i]);
	ifac[0]=1;rpt(i,1,n)ifac[i]=mul(ifac[i-1],inv[i]);
}
IL int C(int n,int m){return m>n?0:mul(mul(fac[n],ifac[m]),ifac[n-m]);}
int c,T;
int n,m,a[N];
namespace sol1{
	struct node{
		int a,b,i;
	}val[N];
	bool chk(){
		sort(val+1,val+n+1,[](node a,node b){return a.a*b.b==b.a*a.b?(a.a==b.a?a.i<b.i:a.a>b.a):a.a*b.b>b.a*a.b;});
		
		int pre=0,dt=0,now=m;
		rpt(i,1,n){
			if(now>=val[i].b){
				now-=val[i].b;
				if(val[i].b==1){
					if(dt&&pre&&pre+val[i].a<dt)return 0;
					pre=val[i].a;
				}
				if(!now)return 1;
			}
			else if(val[i].b==2&&!dt)dt=val[i].a;
		}
		if(pre&&dt&&pre<dt)return 0;
		return 1;
	}
	void solve(){
		int ans=0;
		rpt(s,0,(1<<n)-1){
			rpt(i,1,n)val[i]={a[i],1+(s>>(i-1)&1),i};
			ans+=chk();
		}
		printf("%d\n",ans);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	numinit(M);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		rpt(i,1,n)scanf("%d",&a[i]);
		if(c==1||c==2||c==3||c==4||c==5)sol1::solve();
		else if(c==16||c==18)printf("%d\n",qp2[n]);
		else if(c==17){
			sort(a+1,a+n+1);
			if(n==1)printf("2\n");
			else printf("%d\n",add(qp2[n],mod-(a[1]!=a[2]&&2*a[1]>a[2])));
		}
		else if(c==7||c==8||c==9||c==14||c==15){
			sort(a+1,a+n+1,[](int x,int y){return x>y;});
			int ans=qp2[n];
			rpt(x,2,n)rpt(y,x+1,n)if(a[x]+a[y]<a[1]&&2*a[x]>a[1])
				ans=add(ans,mod-qp2[n-y]);
			rpt(x,2,n)if(a[x]<a[1]&&2*a[x]>a[1])ans=add(ans,mod-1);
			printf("%d\n",ans);
		}
		else printf("%d\n",qp2[n]);
	}
	return 0;
}
