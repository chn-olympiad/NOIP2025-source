#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
#define int long long
inline void printt(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) printt(x/10);
	putchar(x%10+'0');
}
inline void print(int x){
	printt(x);
	puts("");
}
inline int read(){
	int res=0,flg=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') flg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*flg;
}
const int N=5e3+1;
const int P=998244353;
int c,t,n,m,cnt,mx,ans,a[N];
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%P;
		a=a*a%P;
		b>>=1;
	}
	return res;
}
struct node{
	int val,v;
	double x;
};
inline bool cmp(node a,node b){
	if(fabs(a.x-b.x)<=1e-8) return a.val>b.val;
	return a.x>b.x;
}
inline void dfs(int pos,int x[]){
	if(pos==n){
		node xx[11];
		for(int i=1;i<=n;i++) xx[i].x=1.0*a[i]/x[i],xx[i].val=a[i],xx[i].v=x[i];
		std::sort(xx+1,xx+n+1,cmp);
		int tmp=0,m1=m;
		//for(int i=1;i<=n;i++) printf("x[%lld]:%lld\n",i,x[i]);
		//for(int i=1;i<=n;i++) printf("xx[i].x:%lf,xx[i].val:%lld,xx[i].v:%lld\n",xx[i].x,xx[i].val,xx[i].v);
		for(int i=1;i<=n;i++){
			if(m1<=0) break;
			if(m1<xx[i].v) continue;
			m1-=xx[i].v;
			//printf("xx[%lld].val:%lld\n",i,xx[i].val);
			tmp+=xx[i].val;
			//printf("m1:%lld,tmp:%lld\n",m1,tmp);
		}
		int f[11][24];
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=xx[i].v) f[i][j]=std::max(f[i-1][j],f[i-1][j-xx[i].v]+xx[i].val);
				//printf("%lld ",f[i][j]);
			}
			//puts("");
		}
		ans+=f[n][m]==tmp;
		//printf("tmp:%lld,f[n][m]:%lld\n",tmp,f[n][m]);
		return;
	}
	x[pos+1]=1;
	dfs(pos+1,x);
	x[pos+1]=2;
	dfs(pos+1,x);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read(),cnt=0,mx=0,ans=0;
		for(int i=1;i<=n;i++) a[i]=read(),cnt+=a[i]==a[i-1];
		if(cnt+1==n){print(ksm(2,n)%P);continue;}
		std::sort(a+1,a+n+1);
		if(m==2){
			double mxx=1.0*a[n]/2;
			cnt=0;
			for(int i=1;i<n;i++){
				if(1.0*a[i]>=mxx) cnt++;
			}//wrong subtask
			print(ksm(2,n-cnt+1));
			continue;
		}
		int mid[11];
		dfs(0,mid);
		print(ans);
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
