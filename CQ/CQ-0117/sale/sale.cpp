#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5005,mod=998244353,maxn=5000;
int type,T,n,m;
ll a[N];
bool cmp(int x,int y){
	return x>y;
}
ll w[N];
struct node{
	ll x,y;
}b[N];
bool cmp1(node a,node b){
	if(a.y==b.y) return a.x>b.x;
	if(a.x*b.y==b.x*a.y) return a.x>b.x;
	return a.x*b.y>b.x*a.y;
}
ll s1[N],s2[N];
ll calc1(){
	for(int i=1;i<=n;i++) b[i]=(node){a[i],w[i]};
	sort(b+1,b+1+n,cmp1);
	int now=m;
	ll ans=0;
	int c1=0,c2=0;
	for(int i=1;i<=n;i++){
		if(now>=b[i].y){
			now-=b[i].y,ans+=b[i].x;
			if(b[i].y==1) c1++;
			else c2++;
		}
	}
	return ans;
}
ll calc2(){
	int now=m,c1=0,c2=0,p1=0,p2=0;
	ll ans=0;
	for(int i=1;i<=n;i++){
		if(w[i]==1) s1[++c1]=a[i];
		else s2[++c2]=a[i];
	}
	for(int i=1;i<=c1;i++){
		if(now>0) now--,ans+=s1[i],p1=i;
	}
	for(int i=1;i<=c2;i++){
		if(now>=2) now-=2,ans+=s2[i],p2=i;
	}
	if(p1==c1&&p2==c2) return ans;
	if(now==1&&p1>0&&p2<c2){
		if(s1[p1]<s2[p2+1]) ans+=s2[p2+1]-s1[p1],p1--,p2++;
	}
	while(p1>=2&&p2<c2){
		if(s1[p1-1]+s1[p1]<s2[p2+1]) ans+=s2[p2+1]-s1[p1-1]-s1[p1],p1-=2,p2++;
		else break;
	}
	return ans;
}
ll num=0;
void dfs(int x){
	if(x>n){
		ll ans1=calc1(),ans2=calc2();
		if(ans1==ans2) num++;
		return ;
	}
	w[x]=1,dfs(x+1),w[x]=2,dfs(x+1);
	return ;
}
int fac[N],ifac[N];
int _pow(int a,int b){
	if(b<0) return 1;
	int ans=1;
	while(b){
		if(b&1) ans=1ll*ans*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return ans;
}
int C(int x,int y){
	if(y<0) y=0;
	if(x<y) return 0;
	return 1ll*fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&type,&T),ifac[0]=fac[0]=1;
	for(int i=1;i<=maxn;i++) fac[i]=1ll*fac[i-1]*i%mod;
	ifac[maxn]=_pow(fac[maxn],mod-2);
	for(int i=maxn-1;i>=1;i--) ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+1+n,cmp);
		if(n<=10){
			dfs(1);
			printf("%lld\n",num),num=0;
			continue;
		}
		if(type==18||type==16){
			printf("%d\n",_pow(2,n));
			continue;
		}
		if(type==17){
			int ans=_pow(2,n);
			for(int i=1;i<=n;i++){
				bool flag=true;
				for(int j=1;j<=n;j++){
					if(i==j) continue;
					if(a[i]<a[j]&&a[i]>a[j]*2) flag=false;
				}
				if(!flag) ans--;
			}
			printf("%d\n",ans);
			continue;
		}
		a[n+1]=a[n+2]=0;
		int ans=0;
		a[0]=1e16; 
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				int now=m-i-j;
				if(now<0) break; 
				for(int k=i+1;k<=n;k++){
					for(int p=k+1;p<=n+1;p++){
						if(a[k]+a[p]>a[i]) break;
						ans+=1ll*C(i-1,j-1)*_pow(2,n-p)%mod*C((k-1)-(i+1)+1,now)%mod;
						ans-=(ans>=mod)?mod:0;
					}
				}
			}
		}
		printf("%d\n",ans+1);
	}
	return 0;
}
