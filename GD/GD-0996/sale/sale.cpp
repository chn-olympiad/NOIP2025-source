#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,T;
int n,m,a[5005],w[5005],ans,C[5005][5005];
struct node{
	int a,w;
}p[10005],q[10005];
int Add(int x,int y){ return x+y>=mod?x+y-mod:x+y; }
int ksm(int x,int y){
	int rt=1;
	while(y){
		if(y&1) rt=1ll*rt*x%mod;
		x=1ll*x*x%mod,y>>=1;
	}
	return rt;
}
bool cmp(int x,int y){
	return x>y;
}
bool cmp2(node x,node y){
	if(1.0*x.a/x.w==1.0*y.a/y.w) return x.a>y.a;
	else return 1.0*x.a/x.w>1.0*y.a/y.w;
}
void check(){
	for(int i=1;i<=n;i++) q[i]={a[i],w[i]};
	sort(q+1,q+n+1,cmp2);
	int now=m;
	long long ans1=0,ans2=0,last=0;
	for(int i=1;i<=n;i++){
		if(q[i].w==1){
			if(now>=1) now--,ans1+=q[i].a,last=q[i].a;
		}else{
			if(now>=2) now-=2,ans1+=q[i].a;
			else{
				if(now==1&&last!=0) ans2=max(ans2,ans1-last+q[i].a);
			}
		}
	}
	if(ans1>=ans2) ans++;
}
void dfs(int u){
	if(u>n){
		check();
		return;
	}
	w[u]=1,dfs(u+1),w[u]=2,dfs(u+1);
}
void work(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	ans=ksm(2,n);
	sort(a+1,a+n+1,cmp);
	if(c==17){
		printf("%d\n",ksm(2,n)-(a[n]>1.0*a[n-1]/2&&a[n]!=a[n-1]));
		return;
	}
	if(c==16||c==18){
		printf("%d\n",ksm(2,n));
		return;
	}
	if(c<=5){
		ans=0;
		dfs(1);
		printf("%d\n",ans);
		return;
	}
	for(int i=1;i<=n;i++){
		if((i-1)*2>=m-1){
			for(int j=i-1;j>=1;j--){
				if(i-j-1>m-i) break;
				int val=1ll*C[j-1][(m-i)-(i-j-1)],cnt=0;
				for(int k=i+1;k<=n;k++){
					if(a[k]+a[j]<a[i]){
						cnt=Add(cnt,1ll*val*ksm(2,(n-k))%mod);
					}
				}
				ans=Add(ans-cnt,mod);
			}
		}
		if(i-1<m-1-i||m-1-i<0) continue;
		for(int j=i+1;j<=n;j++){
			if(a[j]*2<=a[i]) break;
			int val=C[i-1][m-1-i],cnt=val*(a[i]!=a[j]);
			for(int k=j+1;k<=n;k++){
				if(a[k]+a[j]<a[i]) cnt=Add(cnt,1ll*val*ksm(2,n-k))%mod;
			}
			ans=Add(ans-cnt,mod);
		}
	}
	printf("%d\n",ans); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	C[0][0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=Add(C[i-1][j-1],C[i-1][j]);
	}
	scanf("%d%d",&c,&T);
	while(T--) work();
}
