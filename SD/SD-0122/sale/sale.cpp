#include<bits/stdc++.h>
#define MAXN 10005
#define mod 998244353
#define int long long
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<"\n"
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<"\n"
using namespace std;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

bool M1;
int type,T,n,m;
int a[MAXN]; 
struct node{
	int v,w;
}b[MAXN];

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

bool cmp1(node a,node b){
	if(1.0*a.v/a.w!=1.0*b.v/b.w) return 1.0*a.v/a.w>1.0*b.v/b.w;
	if(a.v!=b.v) return a.v>b.v;
}

struct Solve1{
	void solve(){
		int ans=0;
		for(int s=0;s<(1<<n);s++){
			for(int i=1;i<=n;i++){
				b[i].v=a[i];
				if(s&(1<<(i-1))) b[i].w=1;
				else b[i].w=2;
			}
			sort(b+1,b+1+n,cmp1);
			int mm=m,lst1=0,fl=1;
			for(int i=1;i<=n;i++){
				if(!mm) break;
				if(mm>=b[i].w){
					mm-=b[i].w;
					if(b[i].w==1) lst1=i;
				}else if(b[i].w==2 && lst1){
					int p=0;
					for(int j=i+1;j<=n;j++){
						if(b[j].w==1){
							p=j;
							break;
						}
					}
					if(b[lst1].v+b[p].v<b[i].v){
						fl=0;
						break;
					}
				}
			}
			if(fl) ans++;
//			for(int i=1;i<=n;i++){
//				printf("%d %d   ",b[i].v,b[i].w);
//			}puts("");
//			printf("fl=%d\n\n",fl);
		}
		ans%=mod;
		printf("%lld\n",ans);
	}
}S1;

struct Solve2{
	int pw[MAXN];
	void solve(){
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
		int ans=pw[n];
		for(int i=2;i<=n;i++){
			if(1.0*a[1]/2 >= 1.0*a[i]) break;
			ans--;
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]<a[1]){
//					printf("i=%d j=%d %d\n",i,j,pw[n-j]);
					(ans+=mod-pw[n-j])%=mod;
				}
			}
		}
		printf("%lld\n",ans);
	}
}S2;

bool M2;

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int Time=clock();
	type=read();T=read();
	while(T--){
		n=read();m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		if(type<=6){
			S1.solve();
		}else if(m==2){
			S2.solve();
		}
	}
	look_memory;
	look_time;
	return 0;
}
