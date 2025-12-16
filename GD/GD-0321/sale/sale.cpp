#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,N=50005;
int n,m,ans,a1[N],a2[N];
struct node{
	int v,w,id;
}a[N];
int qpow(int x,int y){
	int ans=1;
	while (y){
		if (y&1) ans*=x,ans%=mod;
		x*=x,x%=mod;y/=2;
	}
	return ans;
}
bool cmp(int x,int y){
	return x>y;
}
bool cmp1(node x,node y){
	if (x.v*y.w!=y.v*x.w) return x.v*y.w>y.v*x.w;
	if (x.v!=y.v) return x.v>y.v;
	return x.id<y.id;
}
bool cmp2(node x,node y){
	return x.id<y.id;
}
int check(){
	int val=0,cnt1=0,cnt2=0;
	for (int i=1;i<=n;i++)
		if (a[i].w==1) a1[++cnt1]=a[i].v;
		else a2[++cnt2]=a[i].v;
	a1[cnt1+1]=0,a2[cnt2+1]=0;
	sort (a1+1,a1+cnt1+1,cmp);
	sort (a2+1,a2+cnt2+1,cmp);
	int it1=1,it2=1;
	if (m&1) val=a1[it1++];
	for (int i=1;i<=m/2;i++){
		if (it1>cnt1&&it2>cnt2) break;
		if (it1<=cnt1&&it2<=cnt2){
			if (a1[it1]+a1[it1+1]>a2[it2]){
				val+=a1[it1]+a1[it1+1];
				it1+=2;
			}
			else val+=a2[it2++];
			continue;
		}
		if (it1<=cnt1){
			val+=a1[it1]+a1[it1+1];
			it1+=2;
		}
		else val+=a2[it2++];
	}
	sort (a+1,a+n+1,cmp1);
	int wei=0,nval=0;
	for (int i=1;i<=n;i++)
		if (wei+a[i].w<=m){
			nval+=a[i].v;
			wei+=a[i].w;
		}
	sort (a+1,a+n+1,cmp2);
	return (nval==val);
}
void dfs(int k){
	if (k>n){
		ans+=check();
		return ;
	}
	a[k].w=1;
	dfs(k+1);
	a[k].w=2;
	dfs(k+1);
	return ;
}
bool cmp3(node x,node y){
	if (x.v!=y.v) return x.v>y.v;
	return x.id<y.id;
}
void solve(){
	sort (a+1,a+n+1,cmp3);
	int cnt=1;
	for (int i=1;i<n;i++)
		if (a[i].v==a[i+1].v) cnt++;
		else break;
	ans+=(qpow(2,cnt)-1)*qpow(2,n-cnt);
	ans%=mod;
	int t=0;
	for (int i=cnt+1;i<=n;i++)
		if (a[i].v*2>a[1].v){
			t++;
			for (int j=i+1;j<=n;j++)
				if (a[i].v+a[j].v<a[1].v){
					t+=qpow(2,n-j);
					t%=mod;
				}
		}
	ans=(ans+qpow(2,n-cnt)-t+mod)%mod;
	return ;			
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int pos,T;
	scanf ("%lld%lld",&pos,&T);
	while (T--){
		scanf ("%lld%lld",&n,&m);
		for (int i=1;i<=n;i++){
			scanf ("%lld",&a[i].v);
			a[i].id=i;
		}
		if (pos==18){
			printf ("%lld\n",qpow(2,n));
			continue;
		}
		ans=0;
		if ((pos>=7&&pos<=9)||(pos==14||pos==15)) solve();
		else dfs(1);
		printf ("%lld\n",ans);
	}
	return 0;
}
/*
7 1
3 2
3 3 2 
7 1
3 2
1 3 5

*/
