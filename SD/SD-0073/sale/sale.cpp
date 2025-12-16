#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e4+10;
const int MOD=998244353;
int ID,t,n,m,a[N],op[N],id[N],b[N],len,bb[N],Len;
LL ma,ans,dp[N],fac[N],inv[N];
struct Node{
	int id;
	int v;
	int w;
}d[N];
LL fun(LL x,LL y){
	if(y==0) return 1;
	LL num=fun(x,y/2);
	if(y%2==0) return num*num%MOD;
	else return num*num%MOD*x%MOD;
}
bool cmp(Node x,Node y){
	LL v=x.v*y.w;
	LL vv=y.v*x.w;
	if(v!=vv) return v>vv;
	else if(x.v!=y.v) return x.v>y.v;
	else return x.id<y.id; 
}
void check(){
	for(int i=1;i<=n;i++) d[i]={i,a[i],op[i]};
	sort(d+1,d+1+n,cmp);
	LL num=0;
	int now=m;
	for(int i=1;i<=n;i++){
		if(now>=d[i].w) now-=d[i].w,num+=d[i].v;
	} 
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d[i].w;j--){
			dp[j]=max(dp[j],dp[j-d[i].w]+d[i].v);
		}
	}
	if(num==dp[m]){
		ans=(ans+1)%MOD;
//		for(int i=1;i<=n;i++) id[d[i].id]=d[i].w;
//		for(int i=1;i<=n;i++) printf("%d ",id[i]);printf("\n");
//		printf("\n");	
	}
}
void dfs(int x){
	if(x>n){
		check();
		return;  
	}
	op[x]=1;
	dfs(x+1);
	op[x]=2;
	dfs(x+1);
}
LL C(int x,int y){
	if(y>x) return 0;
	if(x<0||y<0) return 0;
	if(y==0) return 1;
	return fac[x]*inv[y]%MOD*inv[x-y]%MOD;
}
LL Mod(LL x){
	return (x%MOD+MOD)%MOD;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	ans=0;
	fac[0]=1;
	for(int i=1;i<=n*2;i++) fac[i]=fac[i-1]*i%MOD;
	inv[n*2]=fun(fac[n*2],MOD-2);
	for(int i=n*2-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%MOD;
	if(n<=10){
		dfs(1);
		printf("%lld\n",ans);		
	}else if(m==2){
		int ma=0;
		for(int i=1;i<=n;i++) ma=max(ma,a[i]);
		int p=0,c=0;
		for(int i=1;i<=n;i++){
			if(a[i]==ma){
				p=i;
				break;
			}
		} 
		for(int i=1;i<=n;i++) c+=(a[i]==ma);
		ans=(ans+(Mod(fun(2,c)-1)*fun(2,n-c)%MOD))%MOD;
		int cnt=0;
		len=0;
		Len=0;
		for(int i=1;i<=n;i++){
			if(a[i]==ma) continue;
			if(ma%2==0){
				if(a[i]>ma/2) cnt++,bb[++Len]=a[i]; 
				else b[++len]=a[i];
			}else{
				if(a[i]>ma/2) cnt++,bb[++Len]=a[i];
				else b[++len]=a[i]; 
			}
		}
		ans=(ans+fun(2,n-c-cnt))%MOD;
		if(cnt>=2){
			LL z=(fun(2,cnt)-1-cnt);
			ans=(ans+z*fun(2,n-c-cnt)%MOD)%MOD;
		}
		if(cnt>=1){
			sort(b+1,b+1+len);
			for(int i=1;i<=Len;i++){
				int p=lower_bound(b+1,b+1+len,ma-bb[i])-b;
				if(p!=len+1){
					int cc=(len-p+1);
					ans=(ans+Mod(fun(2,cc)-1)*fun(2,n-c-cnt-cc)%MOD)%MOD;
				}
			}
		}
		printf("%lld\n",ans);
	}else{
		printf("%lld\n",fun(2,m));
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ID>>t;
	while(t--) solve();
	return 0;
}

