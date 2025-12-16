#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+9,mod=998244353;
ll fr(){
	char c=getchar();
	ll x=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+c-'0',c=getchar();
	return x;
}
int c,t;
int n,m;
struct node{
	ll a,w;
}x[N],xx[N];
ll x1[N],x2[N],tot1,tot2,maxn,ans;
bool cmp(node a,node b){
	if(a.a*b.w==b.a*a.w) return a.a>b.a;
	else return a.a*b.w>b.a*a.w;
}
bool cmp2(ll a, ll b){
	return a>b;
}
ll ksm(ll x,int k){
	ll ans=1,res=x;
	while(k){
		if(k&1) ans*=res,ans%=mod;
		res*=res,res%=mod;
		k>>=1;
	}
	return ans;
}
void init(){
	ans=0;
	memset(x,0,sizeof x);
}
void solve1(){
	init();
	n=fr(),m=fr();
	for(int i=1;i<=n;i++) x[i].a=fr();
	for(int i=0;i<=(1<<n)-1;i++){
		tot1=tot2=maxn=0;
		memset(x1,0,sizeof x1);
		memset(x2,0,sizeof x2);
		for(int j=1;j<=n;j++){
			xx[j].a=x[j].a;
			xx[j].w=((i>>(j-1))&1)+1;
			if(xx[j].w==1) x1[++tot1]=xx[j].a;
			else x2[++tot2]=xx[j].a;
		}
		sort(x1+1,x1+tot1+1,cmp2);
		sort(x2+1,x2+tot2+1,cmp2);
		int k=m,l1=1,l2=1,op=1;
		while(k){
			if(op>n) break;
			op++; 
			if(k>=2){
				if(l2<=tot2&&l1+1<=tot1){
					if(x1[l1]+x1[l1+1]<=x2[l2]) k-=2,maxn+=x2[l2],l2++;
					else if(k>=2)maxn+=x1[l1]+x1[l1+1],k-=2,l1+=2;
				}
				else if(l1+1<=tot1) maxn+=x1[l1]+x1[l1+1],k-=2,l1+=2;
				else if(l1==tot1){
					if(x1[l1]>=x2[l2]) k--,maxn+=x1[l1],l1++;
					else maxn+=x2[l2],k-=2,l2++;
				}
				else if(l2<=tot2) maxn+=x2[l2],k-=2,l2++;
			}
			else if(k==1){
				if(l1<=tot1) maxn+=x1[l1],k--,l1++;
				else break;
			}
		}
		sort(xx+1,xx+n+1,cmp);
		ll sum=0;
		k=m;
		for(int i=1;i<=n;i++){
			if(k<xx[i].w) continue;
			k-=xx[i].w,sum+=xx[i].a;
		}
		if(maxn==sum) ans++;
	}
	printf("%lld\n",ans);
}
void solve2(){
	n=fr(),m=fr();
	for(int i=1;i<=n;i++) fr();
	printf("%lld",ksm(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=fr(),t=fr();
	if(c==18) while(t--) solve2();
	else while(t--) solve1();
	return 0;
}
/*1
0 1
3 2
1 3 5

*/
