#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e2+10;
int C,T;
const long long mod=998244353;
int n,m,a[N];    
struct node{
	int a,w,pre,nex,id;
}d[N];       
bool cmp(node x,node y){
	if(x.a*y.w == y.a*x.w){
		if(x.a==y.a){
			return x.id<y.id;
		}
		return x.a>y.a;
	}
	return x.a*y.w > y.a*x.w;
}         
bool cmp2(node x,node y){
	return x.id<y.id;
}      
bool cmp3(node x,node y){
	return x.a>y.a;
}
long long fpow(long long a,long long n){
	long long ans=1;
	while(n!=0){
		if(n&1) ans=ans*a%mod;
		a=a*a%mod;
		n>>=1;
	}
	return ans%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T); 
	while(T--){
		scanf("%d%d",&n,&m);
		int maxa=-1,mina=2e9+7;
		for(int i=1;i<=n;i++){
			scanf("%d",&d[i].a);
			d[i].id=i;
			maxa=max(d[i].a,maxa);
			mina=min(d[i].a,mina); 
		}
		if(maxa==mina){
			printf("%lld\n",fpow(2,n)%mod);
			continue;
		}
		int cnt=0,ans=1;
		for(int i=0;i<=(1<<n)-2;i++){
			for(int j=1;j<=n;j++){
				d[j].w=(i>>(j-1))&1;
				++d[j].w;
			}
			sort(d+1,d+n+1,cmp);
			d[n+1].a=0;d[n+1].w=1; 
			d[0].a=0;d[0].w=1;
			int maxn=0,c[N]={0},cnt=0,sum=0;
			for(int j=1;j<=n;j++){
				if(sum+d[j].w==m){
					if(cnt>=2){
						sort(c+1,c+cnt+1);
						if(c[1]+c[2]<maxn) break;
						else ++ans;break;
					}
					else{
						++ans;
						break;
					}
				}
				else if(sum+d[j].w<m){
					sum+=d[j].w;
					if(d[j].w==1){
						c[++cnt]=d[j].a;
					}
				}
				else if(sum+d[j].w>m&&maxn==0){
					maxn=d[j].a;
				}  
			}
			sort(d+1,d+n+1,cmp2);
		} 
		printf("%d\n",ans);
	}
	return 0; 
} 
