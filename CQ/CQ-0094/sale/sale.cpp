#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
const int p=998244353;
int w[N<<1],s[N<<1],id[N<<1],a[N];
struct node{
	double f;int a,id;
	bool operator<(const node &c)const{
		return f==c.f?a>c.a:f>c.f;
	}
}q[N<<1];
int pos[N][2],f[N<<1],g[N<<1];
int mod(int x){return x>=p?x-p:x;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--){
		int n,m,cnt=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]),cnt+=(a[i]==a[1]),q[i*2-1]=node{(double)a[i],a[i],i},q[i*2]=node{a[i]/2.0,a[i],i};
		sort(q+1,q+2*n+1);
		for(int i=1;i<=2*n;i++){
			w[i]=q[i].a,s[i]=(fabs(q[i].a-q[i].f)<1e-9?1:2),id[i]=q[i].id;
			if(s[i]==1)pos[id[i]][0]=i;
			else pos[id[i]][1]=i;
//			printf("%d %d %d\n",w[i],s[i],id[i]);
		}
		int ans=1;for(int i=1;i<=n;i++)ans=(ll)ans*2%p;
		if(cnt==n){
			printf("%d\n",ans);
			continue;
		}
		for(int i=1;i<=2*n;i++){
			if(s[i]!=1)continue;
			for(int j=i+1;j<=2*n;j++){
				if(id[i]==id[j]||s[j]!=2||w[j]<=w[i])continue;
				f[0]=1;for(int k=1;k<=m;k++)f[k]=0;
				for(int k=1;k<=n;k++){
					if(k==id[i]||k==id[j])continue;
					for(int l=0;l<=m;l++){
						g[l]=0;
						if(pos[k][0]<=j){
							if(!(pos[k][0]>=i&&a[k]<w[j]))g[l]=l?f[l-1]:0;
						}
						else if(a[k]+w[i]<w[j])g[l]=mod(g[l]+f[l]);
						if(pos[k][1]<=j)g[l]=mod(g[l]+(l>=2?f[l-2]:0));
						else g[l]=mod(g[l]+f[l]);
					}
					for(int l=0;l<=m;l++)f[l]=g[l];
				}
//				printf("*%d %d %d\n",i,j,g[m-2]);
				ans=mod(ans+p-g[m-2]);
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
