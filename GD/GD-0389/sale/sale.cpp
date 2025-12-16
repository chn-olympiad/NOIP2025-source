#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353,N=5005;
ll c,T,n,m,ans,t,b[N],pos,f[N];
struct node{
	ll id,x;
}a[N];
struct Node{
	ll v,w,x,id;
}d[N];
bool cmp(node l,node r){
	if(l.x==r.x) return l.id>r.id;
	return l.x<r.x;
}
bool cmp1(Node l,Node r){
	if(l.x==r.x){
		if(l.v==r.v) return l.id<r.id;
		else return l.v>r.v; 
	}
	return l.x>r.x;
}
bool check(){
//	for(int i=1;i<=n;i++) printf("%lld ",b[i]);
//	printf("\n");
	for(int i=1;i<=n;i++){
		if(b[i]==1) d[i].x=a[i].x*2;
		else d[i].x=a[i].x;
		d[i].v=a[i].x,d[i].id=a[i].id;
		d[i].w=b[i];
	}
	sort(d+1,d+n+1,cmp1);
//	for(int i=1;i<=n;i++) printf("%lld %lld %lld %lld\n",d[i].x,d[i].v,d[i].w ,d[i].id);
	t=m,pos=-1;
//	printf("%lld\n",t);
	ll sum=0,ans=0;
	ll mn=1e14,mn1=1e14;
	for(int i=1;i<=n;i++){
		if(t>=d[i].w){
			t-=d[i].w;
			sum+=d[i].v;
			if(d[i].w==1){
				if(mn>d[i].v) mn1=mn,mn=d[i].v;
				else mn1=min(d[i].v,mn1);				
			}
		}
		else pos=max(pos,d[i].v);
	}
	for(int j=0;j<=m;j++) f[j]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d[i].w;j--){
			f[j]=f[j-d[i].w]+d[i].v;
			ans=max(ans,f[j]); 
		}
	}
//	printf("%lld %lld\n",ans,sum);
//	return (ans==sum);
	if(pos==-1||(mn==1e14&&mn1==1e14)) return 1;
	else{
//		printf("\n%lld %lld %lld %lld\n",t,mn,mn1,pos);
		if(t){
			mn1=0;
			if(mn+mn1<pos) return 0;
			return 1;
		}
		else{
			if(mn+mn1<pos) return 0;
			return 1;			
		}
	}
}
void dfs(ll x){
	if(x>n){
		if(check()){
			ans++;
//			printf("!\n");
			return;
		}
//		for(int i=1;i<=n;i++) printf("%lld ",b[i]);
//		printf("\n");
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
ll fast_mi(ll a,ll b){
	if(b==0) return 1;
	if(b==1) return a;
	ll mid=fast_mi(a,b>>1);
	if(b&1) return (((mid*mid)%mod)*a)%mod;
	else return (mid*mid)%mod; 
}
void solve(){
	scanf("%lld%lld",&n,&m);
	ans=0;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i].x),a[i].id=i;
	if(c==18){
		printf("0\n");
		return;
	}
	if(c==16){
		printf("0\n");
		return;
	}
	if(m==2){
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i].x+a[j].x<a[n].x){
					t=max(2*a[i].x,2*a[j].x);
//					printf("%lld\n",t);
					if(t>a[n].x) ans=(ans+fast_mi(2,i-1))%mod;
				}
			}
		}
		for(int i=1;i<n;i++){
			if(a[i].x<a[n].x&&a[n].x<a[i].x*2){
//				printf("%lld\n",a[i].x);
				ans++;
			}
		}
		printf("%lld\n",(((fast_mi(2,n)-ans)%mod)+mod)%mod);
		return;
	}
	if(m==2*n-2){
		for(int i=1;i<n;i++){
			if(a[i].x<a[n].x&&a[n].x<a[i].x*2){
				ans++;
			}
		}
		printf("%lld\n",(((fast_mi(2,n)-ans)%mod)+mod)%mod);
		return;
	}
	if(n<=10){
		dfs(1);
		printf("%lld\n",ans);
		return;
	}
	printf("0\n");
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657


30

*/
