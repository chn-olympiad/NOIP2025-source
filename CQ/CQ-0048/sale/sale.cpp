#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=2e5+5,mod=998244353;
inline int Mod(int x){return x>=mod?x-mod:x;}
inline int poww(int x,int y){
	int sum=1;
	while(y){
		if(y&1)sum=1ll*sum*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return sum;
}
int fac[N],inv[N],P[N];
inline int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void Init(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++)
		fac[i]=1ll*i*fac[i-1]%mod;
	inv[n]=poww(fac[n],mod-2);
	for(int i=n;i>=1;i--)
		inv[i-1]=1ll*i*inv[i]%mod;
	P[0]=1;
	for(int i=1;i<=n;i++)
		P[i]=Mod(P[i-1]+P[i-1]);
}
int n,m;
bool vis[N];
struct node{
	int a,w,id;
}c[N];
int w1[N],w2[N];
bool cmp(node A,node B){
	if(1ll*A.a*B.w!=1ll*B.a*A.w)return 1ll*A.a*B.w>B.a*A.w;
	if(A.a!=B.a)return A.a>B.a;
	return A.id<B.id;
}
int calc(int x,int y){
	int s0=0,s1=0,s=0;
	int t=1;
	for(int i=1;i<=n;i++){
		if(w1[i]==x)continue;
		if(w1[i]==y)continue;
		if(w2[i]==x)continue;
		if(w2[i]==y)continue;
		if(x<w1[i]&&w1[i]<y){
			if(w2[i]<y)
				return 0;
		}else if(w1[i]<x){
			if(w2[i]<x)s0++;
			else if(w2[i]<y){
				s++;
			}else s1++;
		}else if(w1[i]>y&&c[w1[i]].a==c[y].a){
			return 0;
		}else t=Mod(t+t);
	}
	int cnt=0;
	for(int i=0;i<=s0;i++){
		int j=s+s0+s1+i-m+2;
		cnt=Mod(cnt+1ll*C(s0,i)*C(s1,j)%mod);
	}
	return 1ll*t*cnt%mod;
}
int s1[N],s2[N];
bool check(int x){
	int t1=0,t2=0;
	int cnt=m;ll sum=0;
	ll ans=0;
	for(int i=1;i<=2*n;i++){
		if(c[i].w==1&&(!((x>>(c[i].id-1))&1))){
			if(cnt>=c[i].w)
				cnt-=c[i].w,
				sum+=c[i].a;
			if(c[i].w==1)s1[++t1]=c[i].a;
			else s2[++t2]=c[i].a;
		}else if(c[i].w==2&&((x>>(c[i].id-1))&1)){
			if(cnt>=c[i].w)
				cnt-=c[i].w,
				sum+=c[i].a;
			if(c[i].w==1)s1[++t1]=c[i].a;
			else s2[++t2]=c[i].a;
		}
	}
	ll maxn=0;
	sort(s1+1,s1+t1+1,[](int A,int B){return A>B;});
	sort(s2+1,s2+t2+1,[](int A,int B){return A>B;});
	for(int i=1;i<=min(t2,m/2);i++)
		maxn+=s2[i];
	ll tmp1=0,tmp2=maxn;
	for(int i=1,j=min(t2,m/2);i<=min(t1,m);i++){
		tmp1+=s1[i];
		while(i+j*2>m){
			tmp2-=s2[j];
			j--;
		}
		maxn=max(maxn,tmp1+tmp2);
	}
	return sum==maxn;
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		int x;scanf("%d",&x);
		c[i*2-1]=node{x,1,i};
		c[i*2]=node{x,2,i};
	}
	sort(c+1,c+2*n+1,cmp);
	if(n<=10){
		int ans=0;
		for(int i=0;i<(1<<n);i++)
			if(check(i))ans++;
		printf("%d\n",ans);
	}else{
		for(int i=1;i<=2*n;i++)
			if(c[i].w==1)w1[c[i].id]=i;
			else w2[c[i].id]=i;
		int ans=0;
		if(m>=2){
			int t=0;
			for(int i=1;i<=2*n;i++)if(c[i].w==1){
				if(c[i-1].w==2)t++;
				if(t>m-2)break;
				if(i<m-1)continue;
				for(int j=i+1;j<=2*n;j++)if(c[j].w==2&&c[j].a>c[i].a)
					ans=Mod(ans+calc(i,j));
			}
		}
		printf("%d\n",Mod(P[n]+mod-ans));
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Init(2e5);
	int c,T;scanf("%d%d",&c,&T);
	while(T--)sol();
	return 0;
}/*
0 1
3 2
1 3 5

*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
