#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m,M,s,ans,f[100005];
const int mod=998244353;
struct node{
	int x,y;
	double z;
}a[100005],A[100005];
int mpc(node x,node y){return x.x>y.x;}
int cmp(node x,node y){
	if(x.z==y.z) return x.y>y.y;
	return x.z>y.z;
}
int pw(int x,int y){
	int z=1;
	while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod,y>>=1;
	}
	return z;
}
void dfs(int d){
	if(d>n){
		for(int i=1;i<d;i++) A[i]={a[i].x,a[i].y,a[i].z};
		sort(a+1,a+1+n,cmp),M=m,s=0;
		for(int i=1;i<=n;i++) if(M>=a[i].y) M-=a[i].y,s+=a[i].x;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].y;j--)
				f[j]=max(f[j],f[j-a[i].y]+a[i].x);
		if(s==f[m]) ans++;
		for(int i=1;i<d;i++) a[i]={A[i].x,A[i].y,A[i].z};
		return;
	}
	for(int i=1;i<3;i++) a[d].y=i,a[d].z=a[d].x/i*1.0,dfs(d+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m),ans=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i].x);
		if(c==16||c==18){printf("%lld\n",pw(2,n));continue;}
		if(c==17){
			sort(a+1,a+1+n,mpc);
			if(a[n].x*2>a[n-1].x&&a[n].x!=a[n-1].x) printf("%lld\n",(pw(2,n)-1+mod)%mod);
			else printf("%lld\n",pw(2,n));
			continue;
		}
		if(!((c>6&&c<=9)||(c>13&&c<16))){
			dfs(1),printf("%lld\n",ans);
			continue;
		}
		ans=pw(2,n-1),sort(a+1,a+1+n,mpc);
		a[1].z=a[1].x/2*1.0;
		for(int i=2;i<=n;i++){
			a[i].z=a[i].x/2*1.0;
			if(a[i].x<=a[1].z){
				ans=(ans+pw(2,n-i+1))%mod;
				break;
			}
			int l=i+1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid].x+a[i].x>=a[1].x) l=mid+1;
				else r=mid-1;
			}
			l--;
			if(l<i+1) continue;
			ans=(ans+(pw(2,l-i)-1)*pw(2,n-l)%mod)%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
5 1
569094884 569094884 569094884 569094884 569094884
*/
