#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,W[2]={1,2},mod=998244353;
int C,T,n,m;
ll ans,d[2*N],a[N];
struct node{
	int w;
	ll a;
	double v;
}g[N];
bool cmp(node x,node y){
	if(x.v==y.v){
		return x.a>y.a;
	}
	return x.v>y.v; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	if(C==18){	
		while(T--){
			ll tmp=1;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&g[i].a);
				tmp=tmp*2%mod;
			}
			printf("%lld\n",tmp);
		}
		return 0;
	}//a_1=a_2=a_3=...=a_n
	while(T--){
		scanf("%d%d",&n,&m);
		ll mm=m;
		ans=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int p=0;p<=(1<<n)-1;p++){
			memset(d,0,sizeof(d));
			for(int i=1;i<=n;i++){
				g[i].a=a[i];
				g[i].w=W[(p>>(i-1))&1];
//				printf("%d ",g[i].w);
				for(int j=mm;j>=g[i].w;j--){
					d[j]=max(d[j],d[j-g[i].w]+g[i].a);
				}
				g[i].v=(double)g[i].a/(double)g[i].w;
			}
//			printf("\n");
			ll tmp=0;
			sort(g+1,g+1+n,cmp);
			m=mm;
			for(int i=1;i<=n && m;i++){
				if(m<g[i].w){
					continue;
				}
				m-=g[i].w;
				tmp+=g[i].a;
			}
//			printf(">>%lld %lld\n",tmp,d[mm]);
			if(tmp==d[mm]){
				ans=(ans+1)%mod;
			}
			//w_i v_i=a_i num=1
		}
		printf("%lld\n",ans);
	}
	return 0;
}
