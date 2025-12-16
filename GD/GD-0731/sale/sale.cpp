#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,ans,cnt,maxn,fl;
int f[10005];
struct node{
	int x,w,id;
	long double v;
}a[5005];
bool cmp(node a,node b){
	if(a.x*1.0/a.w!=b.x*1.0/b.w)return a.x*1.0/a.w>b.x*1.0/b.w;
	if(a.x!=b.x)return a.x>b.x;
	return a.id<b.id;
}
int pows(int a,int b){
	int p=a,s=1;
	while(b){
		if(b&1)s=s*p%mod;
		p=p*p%mod;
		b>>=1;
	}
	return s;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j,k;
	cin>>c>>t;
	while(t--){
		cnt=fl=0;
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++){
			scanf("%lld",&a[i].x);
			if(a[i].x!=a[1].x)fl=1;
			a[i].id=i;
		}
		if(!fl||m==2*n-1){
			printf("%lld\n",pows(2,n)%mod);
			continue;
		}
		for(i=0;i<(1<<n);i++){
			for(j=0;j<n;j++){
				if((i>>j)&1){
					a[j+1].w=1;
				}else{
					a[j+1].w=2;
				}
			}
			for(j=0;j<=m;j++)f[j]=0;
			f[a[1].w]=a[1].x;
			for(j=2;j<=n;j++){
				for(k=m;k>=a[j].w;k--){
					f[k]=max(f[k],f[k-a[j].w]+a[j].x);
				}
			}
			maxn=0;
			for(j=0;j<=m;j++)maxn=max(maxn,f[j]);
			//cout<<"------\n";
			//cout<<f[m]<<"\n";
			sort(a+1,a+n+1,cmp);
			//for(j=1;j<=n;j++)cout<<a[j].x<<" "<<a[j].w<<" "<<a[j].v<<"\n";
			int cur=m,s=0;
			for(j=1;j<=n;j++){
				if(cur>=a[j].w){
					cur-=a[j].w;
					s+=a[j].x;
				}
			}
			if(s==maxn)cnt=(cnt+1)%mod;
			//cout<<"s"<<s<<"\n";
		}
		printf("%lld\n",cnt);
	}
}
