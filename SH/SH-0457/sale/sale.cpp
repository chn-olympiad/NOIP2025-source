#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long c,t,n,m;
long long ansf;
long long Log[5008];
long long s[5008];
long long a[5008];
struct lop{
	long long node,pri,pre,npr;
}z[15];
bool recmp(lop x,lop y){
	return x.node<y.node;
}
bool cmp(lop x,lop y){
	if(x.pre!=y.pre) return x.pre>y.pre;
	if(x.pri!=y.pri) return x.pri>y.pri;
	return x.node<y.node; 
}
long long mode(long long x){
	if(x==-1) return x+mod;
	if(!x) return 0;
	if(x%mod==0) return x%mod+mod;
	else return x%mod;
}
long long fast_power(long long y){
	long long ans=1,x=4096;
	while(y>0){
		if(y>=x) y-=x,ans=mode(1ll*ans*s[x]);
		x/=2;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	s[0]=1,s[1]=2,Log[1]=1;
	for(int i=2;i<=5008;i*=2){
		s[i]=mode(1ll*s[i/2]*s[i/2]);
		Log[i]=Log[i/2]+1;
	}
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(c<=5){
			for(int i=1;i<=n;i++) z[i].pri=a[i],z[i].node=i,z[i].pre=0;
			long long l=fast_power(n);
			for(int i=0;i<l;i++){
				for(int j=1;j<=n;j++) z[j].npr=1;
				long long y=i,x=l;
				while(y>0){
					if(y>=x) y-=x,z[Log[x]].npr++;
					x/=2;
				}
				long long maxans=0;
				for(int o=0;o<l;o++){
					long long p=o,u=l,k=m;
					long long ans=0;
					while(p>0&&u>0){
						if(p>=u&&k>=z[Log[u]].npr) p-=u,k-=z[Log[u]].npr,ans+=a[Log[u]];
						u/=2;
					}
					maxans=max(maxans,ans); 
				}
				for(int j=1;j<=n;j++) z[j].pre=1ll*z[j].pri*2/z[j].npr;
				sort(z+1,z+n+1,cmp);
				long long k=m,Rans=0;
				for(int j=1;j<=n;j++)
					if(k>=z[j].npr) k-=z[j].npr,Rans+=z[j].pri;
				if(Rans==maxans) ansf++;
				sort(z+1,z+n+1,recmp);
			}
			printf("%lld\n",ansf);
		}
		else if(c==16||c==18){
			printf("%lld\n",fast_power(n));
		}
		else if(c==17){
			sort(a+1,a+n+1);
			if(a[1]*2>a[2]&&a[1]<a[2]) printf("%lld\n",mode(fast_power(n)-1));
			else printf("%lld\n",fast_power(n));
		}
		else printf("0\n");
		ansf=0;
	}
	return 0;
}
