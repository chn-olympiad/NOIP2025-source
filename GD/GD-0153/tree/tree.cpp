#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	char ch=getchar();
	bool f=0;
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') f=1,ch=getchar();
	while(ch>='0'&&ch<='9')
		x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	x=(f?-x:x);
	return ;
}
const ll inf=1e16;
ll n,m,k,z,x,s,p,ans;
int em,e[8005],nx[8005],lt[8005];
int fa[8005];
ll f[40][1<<18],g[40][1<<18];
ll sz[8005];
void in(int xx,int yy){
	e[++em]=yy,nx[em]=lt[xx],lt[xx]=em;
	return ;
}
void dp(int xx){
	for(int i=0;i<(1<<n);i++) f[xx][i]=-inf,g[xx][i]=-inf;
	for(int i=0;i<n;i++) f[xx][(1<<i)]=0;
	for(int i=lt[xx];i!=0;i=nx[i]){
		dp(e[i]);
		for(int s1=0;s1<(1<<n);s1++){
			if(f[xx][s1]==-inf) continue;
			for(int s2=0;s2<(1<<n);s2++){
				if(f[e[i]][s2]==-inf) continue;
				g[xx][s1|s2]=max(g[xx][s1|s2],f[xx][s1]+f[e[i]][s2]);
			}
		}
		for(int s1=0;s1<(1<<n);s1++)
			f[xx][s1]=g[xx][s1],g[xx][s1]=-inf;
	}
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++){
			if(!((i>>j)&1)){
				f[xx][i]+=j;
				break;
			}
		}
	}
	return ;
}
int main(){
	//tree
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int tz;
	read(tz);
	while(tz--){
		ans=0,s=0,p=0;
		for(int i=1;i<=em;i++) e[i]=0,nx[i]=0;
		em=0;
		read(n),read(m);
		for(int i=1;i<=n;i++) lt[i]=0;
		for(int i=2;i<=n;i++){
			read(fa[i]);
			in(fa[i],i);
		}
		dp(1);
		for(int i=0;i<(1<<n);i++)
			ans=max(ans,f[1][i]);
		printf("%lld\n",ans);
	}
	return 0;
}