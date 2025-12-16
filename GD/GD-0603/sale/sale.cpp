#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
#define int long long
const int N=5e3+5,Mod=998244353;
int c,t,n,m,ans,mid;
int a[N],tot,p[N];
struct node{
	int id,val;
}lsh[N];
bool cmp(node A,node B){
	if(A.val!=B.val) return A.val>B.val;
	return A.id>B.id;
}
int fac[N];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1ll) res=res*x%Mod;
		x=x*x%Mod;y>>=1ll;
	}return res;
}
struct goods{
	int w,id,val;
}g[N];
bool cmp1(goods A,goods B){
	if(A.val*B.w!=B.val*A.w) return A.val*B.w>B.val*A.w;
	if(A.val!=B.val) return A.val>B.val;
	return A.id<B.id;
}
bool cmp2(goods A,goods B){
	return A.id<B.id;
}
int f[N*2];
bool check(){
	sort(g+1,g+n+1,cmp1);
	int res=0,sum=m;
	for(int i=1;i<=n;i++) if(sum>=g[i].w) sum-=g[i].w,res+=g[i].val;
	sort(g+1,g+n+1,cmp2);
//	for(int i=1;i<=n;i++){
//		cout<<g[i].w<<' ';
//	} cout<<'\n';
//	cout<<res<<'\n';
	for(int j=0;j<=m;j++) f[j]=-1e18;
	f[0]=0;int Max=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=g[i].w;j--) f[j]=max(f[j],f[j-g[i].w]+g[i].val);
	}for(int j=m;j>=0;j--) Max=max(Max,f[j]);
//	cout<<Max<<'\n';
//	cout<<"----------\n";
	return Max==res;
}
void dfs2(int pos,int ed){
	if(pos==ed){
		if(check()){
			ans++;
			if(ans>=Mod) ans-=Mod;
		}return;
	}g[pos].w=1;
	dfs2(pos+1,ed);
	g[pos].w=2;
	dfs2(pos+1,ed);
}
void dfs1(int pos,int ed){
	if(pos==ed){
		dfs2(mid+1,n+1);
		return;
	}
	g[pos].w=1;
	dfs1(pos+1,ed);
	g[pos].w=2;
	dfs1(pos+1,ed);
}
void work(){
	ans=0;
	mid=n/2;
	dfs1(1,mid+1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	fac[0]=1;
	for(int i=1;i<=N-5;i++) fac[i]=fac[i-1]*i%Mod;
	while(t--){
		cin>>n>>m;tot=0;
		for(int i=1;i<=n;i++){
			cin>>a[i],lsh[++tot]={i,a[i]},p[tot]=a[i];
			g[i].val=a[i],g[i].id=i;
		}
		sort(lsh+1,lsh+tot+1,cmp);
		sort(p+1,p+tot+1);
		if(n<=40){
			work();
			continue;
		}
		if(m==2){
			ans=0;
			for(int i=1;i<=n;i++){
				if(lsh[1].val<=a[i]*2&&lsh[1].id>i){
					for(int j=i+1;j<=n;j++){
						int p1=upper_bound(p+1,p+tot+1,lsh[i].val+lsh[j].val)-p,
							p2=lower_bound(p+1,p+tot+1,2*lsh[i].val)-p-1;
						int cnt=p2-p1+1;
						if(cnt>0) ans=(ans+fac[n-cnt-2]*fac[cnt]%Mod*ksm(2,n-j)%Mod)%Mod;
					}
				}
			}
			for(int i=1;i<=n;i++){
				bool flag=0;
				if(i==1||(lsh[i].val*2==lsh[1].val&&lsh[i].id<lsh[1].id)||(lsh[i].val*2>lsh[1].val)) flag=1;
				if(flag&&i!=1){
					ans++;
					if(ans>=Mod) ans-=Mod;
				}
			}
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302

*/
