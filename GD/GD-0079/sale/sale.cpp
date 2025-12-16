#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int mod=998244353;
int c,t,n,m,ans,cnt,num1,num2,num3,fre,pfre,asd,des,a[N],w[N],id[N],fac[N],inv[N],s1[N],s2[N],vis[N],now[3][N],pw[N];
long long f[N];
bool flag;
struct node{
	int id,x,w;
}d[N];
int qpow(int x,int y){
	if(!y) return 1;
	int tmp=qpow(x,y>>1);
	if(y&1) return 1ll*tmp*tmp%mod*x%mod;
	return 1ll*tmp*tmp%mod; 
}
void init(){
	fac[0]=inv[0]=pw[0]=1;
	for(int i=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%mod,pw[i]=2ll*pw[i-1]%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n-1;i>=1;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int m,int n){
	if(m<0||n<0||m<n) return 0;
	return 1ll*fac[m]*inv[m-n]%mod*inv[n]%mod;
}
bool cmp(node a,node b){
	if(a.x*b.w!=b.x*a.w) return a.x*b.w>b.x*a.w;
	if(a.x!=b.x) return a.x>b.x;
	return a.id<b.id;
}
bool cmp2(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
	if(a[x]!=a[y]) return a[x]>a[y];
	return x<y;
}
void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++) id[i]=i;
		sort(id+1,id+n+1,cmp2);
		long long res=m,ans=0;
		for(int i=1;i<=n;i++){
			if(res>=w[id[i]]){
				res-=w[id[i]];
				ans+=a[id[i]];
			}
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) for(int j=m;j>=w[id[i]];j--) f[j]=max(f[j],f[j-w[id[i]]]+a[id[i]]);
		if(ans==f[m]) des++;
		return;
	} 
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(m==1){
			ans=1;
			for(int i=1;i<=n;i++) ans=2ll*ans%mod;
			printf("%d\n",ans);
			continue;
		}
		if(m==2){
			init();
			cnt=0;
			for(int i=1;i<=n;i++){
				d[++cnt]=(node){i,a[i],1};
				d[++cnt]=(node){i,a[i],2};
			}
			sort(d+1,d+cnt+1,cmp);
			for(int i=1;i<=cnt;i++) now[d[i].w][d[i].id]=i;
			ans=0;
			for(int i=1;i<=cnt;i++){
				s1[i]=s1[i-1];
				s2[i]=s2[i-1];
				if(d[i].w==1) s1[i]++;
				else{
					s1[i]--;
					s2[i]++;
				}
				if(d[i].w!=1) continue;
				num1=s1[i-1];//只有一个 1 出现在 i 前且没有被固定 
				num2=s2[i-1];//1 和 2 都出现在 i 前 
				num3=0;//只有一个 1 出现在 i 前且被固定为 1
				fre=n-s1[i-1]-s2[i-1]-1;
				for(int j=i+1;j<=cnt;j++){
					if(d[j].w==1) fre--;
					if(j-1>i){
						if(d[j-1].w==2){
							if(now[1][d[j-1].id]>i) break;
							if(now[1][d[j-1].id]<i) num1--,num3++;
						}
					}
					if(d[j].w==2&&d[i].id!=d[j].id){
						if(now[1][d[j].id]<i) num1--;
						if(C(num1+num2,m-2-num3-num2)>0){
							if(d[i].x<d[j].x){
								pfre=fre;
								for(int k=j+1;k<=cnt;k++) if(d[k].w==1) fre--;
								ans=(ans+1ll*C(num1+num2,m-2-num3-num2)*pw[fre]%mod)%mod;
								fre=pfre;
							}
							asd=0;
							pfre=fre;
							for(int k=j+1;k<=cnt;k++){
								if(d[k].w==1) fre--;
								if(d[k].w==1&&d[i].x+d[k].x<d[j].x) ans=(ans+1ll*C(num1+num2,m-2-num3-num2)*pw[fre]%mod)%mod;
							}
							fre=pfre;
						}
						if(now[1][d[j].id]<i) num1++;
					}
				}
			}
			printf("%d\n",(pw[n]-ans+mod)%mod);
			continue;
		}
		flag=1;
		for(int i=1;i<n;i++) if(a[i]!=a[i+1]) flag=0;
		if(flag){
			ans=1;
			for(int i=1;i<=n;i++) ans=2ll*ans%mod;
			printf("%d\n",ans);
			continue;
		}
		des=0;
		dfs(1);
		printf("%d\n",des);
	}
	return 0;
}
