#include<cstdio>
#include<memory.h>
#include<algorithm>
const int mod=998244353,maxN=5010,maxM=10010;
int c,t,n,m,w[maxN];
long long int f[maxN][maxM],ans,a[maxN];
struct Candy_R{
	int st,w,pi;
	long long int ai;
	bool operator < (const Candy_R &another) const{
		return st>another.st||(st==another.st&&ai>another.ai)||(st==another.st&&ai==another.ai&&pi<another.pi);
	}
}r[maxN];
void reset(){
	ans=0;
	memset(a,0,sizeof(a));
	memset(w,0,sizeof(w));
}
void init(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
}
long long int find_max(){//DP求某个定价方案下可以买到的最大糖果原价 
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j<w[i]) f[i][j]=f[i-1][j];//不买第i个糖果 
			else f[i][j]=std::max(f[i-1][j],/*买第i个糖果*/f[i-1][j-w[i]]+a[i]);
		}
	}
	//printf("Now Max:%lld\n",f[n][m]);
	return f[n][m];
}
long long int little_R(){//根据小R策略找到最大值
	memset(r,0,sizeof(r));
	int mnow=m;
	long long int result=0;
	for(int i=1;i<=n;i++){
		r[i].ai=a[i];
		r[i].w=w[i];
		r[i].st=(a[i]*2LL)/w[i];
		r[i].pi=i;
	}
	std::sort(&r[1],&r[n+1]);
	for(int i=1;i<=n;i++){
		//printf("Now R considering:Candy %d(a:%d w:%d st(*2):%d)\n",r[i].pi,r[i].ai,r[i].w,r[i].st);
		if(mnow==0) break;
		if(mnow<r[i].w) continue;
		mnow-=r[i].w;
		result+=r[i].ai;
	}
	//printf("Little R buyed:%lld\n",result);
	return result;
}
void process(int now){
	if(now==n+1){
		//for(int i=1;i<=n;i++) printf("%d ",w[i]);
		//puts("");
		if(find_max()==little_R()) ans++;
		ans%=mod;
		return;
	}
	w[now]=1;
	process(now+1);
	w[now]=2;
	process(now+1);
}
void process_A(){
	ans=1;
	for(int i=1;i<=n;i++) ans=(ans*2)%mod;
}
void print(){
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		reset();
		init();
		if(c==18) process_A();
		else process(1);
		print();
	}
	return 0;
}
