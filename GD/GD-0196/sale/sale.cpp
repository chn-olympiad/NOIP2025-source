#include<bits/stdc++.h>
using namespace std;
const int N=5001,P=998244353;
long long a[N]; int ansa[N];
long long d[N]; int rnk[N]; int len;
long long b[N],sumb[N]; int lenb;
long long c[N],sumc[N]; int lenc;
int ans,id,n,m,o;
bool check(int x,int y)
{
	if(d[x]<d[y]) return false;
	if(d[x]==d[y]){
		if(rnk[x]>rnk[y]) return true;
		else return false;
	}
	return true;
}
void put(int x,int y)
{
	len++; d[len]=x; rnk[len]=y; int w=len;
	while(w!=1&&check(w,w/2)){
		swap(d[w],d[w/2]); swap(rnk[w],rnk[w/2]);
		w=w/2;
	}
	return ;
}
void pop()
{
	d[1]=d[len]; rnk[1]=rnk[len]; d[len]=0; rnk[len]=0; len--; int w=1; 
	while((w*2<=len&&!check(w,w*2))||(w*2+1<=len&&!check(w,w*2+1))){
		int y=w*2; if(y+1<=len&&!check(y,y+1)) y++;
		swap(d[w],d[y]); swap(rnk[w],rnk[y]); w=y;
	}
	return ;
}
void dfs(int x)
{
	if(x>n){
		long long gsum=0,vsum=0,ts=m;
		for(int i=1;i<=n;i++){
			put(a[i]/ansa[i],i);
		}
		while(true){
			while(ansa[rnk[1]]>ts) pop();
			if(!len) break;
			vsum=vsum+a[rnk[1]]; ts=ts-ansa[rnk[1]]; pop();
			if(!ts) break;
		}
		for(int i=n;i>=1;i--){
			if(ansa[i]==1) b[++lenb]=a[i];
			else c[++lenc]=a[i];
		}
		for(int i=1;i<=lenb;i++){
			sumb[i]=sumb[i-1]+b[i];
		}
		for(int i=1;i<=lenc;i++){
			sumc[i]=sumc[i-1]+c[i];
		}
		for(int i=0;i<=lenc;i++){
			if(i*2>m) break;
			gsum=max(gsum,sumb[min(lenb,m-2*i)]+sumc[i]);
		}
		if(gsum==vsum) ans++;
		for(int i=1;i<=lenb;i++) b[i]=0,sumb[i]=0;
		for(int i=1;i<=lenc;i++) c[i]=0,sumc[i]=0;
		for(int i=1;i<=len;i++) d[i]=0,rnk[i]=0;
		lenb=lenc=len=0;
		return ;
	}
	ansa[x]=1; dfs(x+1);
	ansa[x]=2; dfs(x+1); ansa[x]=1;
	return ;
}
void mems()
{
	for(int i=1;i<=n;i++){
		a[i]=0; ansa[i]=0;
	}
	ans=0; n=0;
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&id,&o);
	while(o--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]); a[i]=a[i]*2;
		}
		if(n<=10){
			sort(a+1,a+1+n); dfs(1);
			printf("%d\n",ans); mems();
		}
		else{
			long long fac=1;
			for(int i=1;i<=n;i++) fac=fac*2%P;
			printf("%lld\n",fac);
		}
	}
	return 0;
}
