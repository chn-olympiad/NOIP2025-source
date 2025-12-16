#include<bits/stdc++.h>
using namespace std;
const long long MX=101000,INF=0x3f3f3f3f,MO=998244353;
long long n,a[MX],q;
struct node{
	long long l,r;
}edge[MX];
long long lg[MX];
long long st[30][MX][2];
void build(){
	for(long long i=0;i<30;i++)for(long long j=0;j<MX;j++)  st[i][j][0]=-INF,st[i][j][1]=INF;
	for(long long i=2;i<MX;i++)  lg[i]=lg[i>>1]+1;
	
	for(long long i=1;i<=n;i++)  st[0][i][0]=st[0][i][1]=a[i];
	for(long long i=1;i<=lg[n];i++){
		for(long long j=1;j+(1ll<<i)-1<=n;j++){
			st[i][j][0]=max(st[i-1][j][0],st[i-1][j+(1ll<<(i-1))][0]);
			st[i][j][1]=min(st[i-1][j][1],st[i-1][j+(1ll<<(i-1))][1]);
		}
	}
}
inline long long query(long long l,long long r,long long x){
	if(x)return max(st[lg[r-l+1]][l][x],st[lg[r-l+1]][r-(1ll<<lg[r-l+1])+1][x]);
	return min(st[lg[r-l+1]][l][x],st[lg[r-l+1]][r-(1ll<<lg[r-l+1])+1][x]);
}

void solve(){
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++)  scanf("%lld",&a[i]);
	scanf("%lld",&q);
	
//	build();
//	for(long long i=1;i<=n;i++){
//		for(long long j=i;j<=n;j++){
//			printf("%lld %lld %lld\n",i,j,query(i,j));
//		}
//	}
	for(long long i=1;i<=n;i++)  a[i]+=a[i-1];
	for(long long xx=1;xx<=q;xx++){
		unsigned long long anss=0;
		long long L,R;scanf("%lld%lld",&L,&R);
		for(long long i=1;i<=n;i++){
//			printf("i=%lld lx=%lld %lld\n",i,max(1ll,i-R+1),max(1ll,i-L+1));
			long long ans=-INF;
			for(long long lx=max(1ll,i-R+1);lx<=max(1ll,i-L+1);lx++){
				
				long long l=max(i,min(n,lx+L-1)),r=min(n,lx+R-1),lm,rm;
//				printf("  lx=%lld l=%lld r=%lld\n",lx,l,r);
				while(l+10<=r){
					long long k=(r-l+1)/3;
					lm=l+k,rm=r-k;
					if(a[lm]-a[lx]>a[rm]-a[lx])  r=rm-1;
					else  l=lm+1;
				}
//				printf("lx=%d  *l=%lld r=%lld\n",lx,l,r);
				for(long long x=l;x<=r;x++){
					ans=max(ans,a[x]-a[lx-1]);
				}
				
			}
//			printf("ans=%lld\n",ans);
			anss^=(unsigned long long)(1ull*i*ans);
			
		}
		cout<<anss<<"\n";
	}
	
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	long long T=1;
	while(T--)  solve();
	return 0;
}
