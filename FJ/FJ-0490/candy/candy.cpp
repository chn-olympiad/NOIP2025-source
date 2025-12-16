#include<cstdio>
#include<algorithm>
using namespace std;
const long long maxn=1e5+5;
struct Node{
	long long x,y;
	bool vis;
};
long long n,mi,mix,miy,m,ans;
Node a[maxn];
long long f[maxn],cnt,s;
bool cmp(Node u,Node v){
	return u.x<v.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[mi].x+a[mi].y>a[i].x+a[i].y||i==1){
			mi=i;
		}
		else if(a[mi].x+a[mi].y==a[i].x+a[i].y){
			if(a[mi].x>a[i].x)mi=i;
		}
	}
	mix=a[mi].x,miy=a[mi].y;
	for(long long i=1;i<=n;i++){
		if(i==mi)continue;
		f[++cnt]=a[i].x;
	}
	sort(f+1,f+1+cnt);
	for(long long i=0;i<=cnt;i++){
		s+=f[i];
		if(m>=s){
			long long res=i+((m-s)/(mix+miy)<<1);
			res+=((m-s)%(mix+miy)>=mix)?1:0;
			ans=max(ans,res);
		}
	} 
	printf("%lld",ans);
	return 0;
} 
