#include<cstdio>
#include<algorithm>
int c,t;
int n,m;
int a[5005];
int ans;
long long sum[5005];
long long mx(long long a,long long b){
	return a>b?a:b;
}
struct Num{
	int id;
	long long a,w;
	bool operator < (const Num &x)const{
		return (a*x.w!=x.a*w)?(a*x.w>x.a*w):((a!=x.a)?(a>x.a):(id<x.id));
	}
}p[15];
long long f[15][105];
bool ck(int S){
	int m1=m;
	long long ans1=0;
	for(int i=0;i<n;i++){
		p[i+1].id=i+1;
		p[i+1].a=a[i+1],p[i+1].w=((S>>i)&1)+1;
	}
	std::sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		if(m1>=p[i].w){
			m1-=p[i].w;
			ans1+=p[i].a;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			f[i][j]=f[i-1][j];
			if(j>=p[i].w){
				f[i][j]=mx(f[i][j],f[i-1][j-p[i].w]+p[i].a);
			}
		}
	}
	return ans1==f[n][m];
}
int sol1(){
	int res=0;
	for(int i=0;i<(1<<n);i++){
		res+=ck(i);
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				f[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("%d\n",sol1());
	}
	return 0;
}
//shu shu ti
//T2 is blue.
//AFO

/*
0 1
5 5
5 4 3 2 1
*/
