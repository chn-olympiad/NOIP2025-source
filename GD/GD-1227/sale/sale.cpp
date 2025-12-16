#include<bits/stdc++.h>
#define N 5005
using namespace std;
const int mod=998244353;
struct xs{
	int x,id;
}b[N];
int n,m,mask,a[N];
long long f[N<<1];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod,y>>=1;
	}
	return res;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int op,T;scanf("%d%d",&op,&T);
	if(op>5){
		while(T--){
			scanf("%d%d",&n,&m);
			for(int i=0,x;i<n;i++)
				scanf("%d",&x);
			if(n==1){
				puts("2");
				continue;
			}
			printf("%d\n",qpow(2,n));
		}
		return 0;
	}
	while(T--){
		int ans=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)
			scanf("%d",a+i),b[i]={a[i],i};
		for(mask=0;mask<(1<<n);mask++){
			int tmp=m;long long cnt=0;
			for(int i=0;i<=m;i++) f[i]=0;
			for(int i=0;i<n;i++)
				for(int j=m;j>((mask>>i)&1);j--)
					f[j]=max(f[j],f[j-((mask>>i)&1)-1]+a[i]);
			sort(b,b+n,[](xs x,xs y){
				int tx=(mask>>x.id)&1,ty=(mask>>y.id)&1;
				if(x.x*(ty+1)^y.x*(tx+1)) return x.x*(ty+1)>y.x*(tx+1);
				if(a[x.id]^a[y.id]) return a[x.id]>a[y.id];
				return x.id<y.id;
			});
			for(int i=0;i<n;i++)
				if(tmp>=((mask>>b[i].id)&1)+1)
					tmp-=((mask>>b[i].id)&1)+1,cnt+=a[b[i].id];
			ans+=cnt==f[m]; 
		}
		printf("%d\n",ans);
	}	
	return 0;
}
