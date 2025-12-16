#include<bits/stdc++.h>
#define N 1005 
using namespace std;
struct Nd{int xj,a,id;}e[N];
bool cmp(Nd a1,Nd a2){
	if(a1.xj!=a2.xj) return a1.xj>a2.xj;
	return (a1.a!=a2.a)?a1.a>a2.a:a1.id<a2.id;
} 
bool cmpp(int a,int b){return b<a;}
int C,T,n,m,a[N],b[N],c[N],d[N],cn1,cn2,mi;
void dfs(int x){
	if(x>n){
		cn1=cn2=0;
		for(int i=1;i<=n;i++) c[i]=d[i]=0;
		for(int i=1;i<=n;i++){
			if(b[i]==1) c[++cn1]=a[i];
			else d[++cn2]=a[i];
			e[i]=(Nd){(b[i]+1)*a[i],a[i],i};
		}
		sort(e+1,e+n+1,cmp),sort(c+1,c+cn1+1,cmpp),sort(d+1,d+cn2+1,cmpp);
		for(int i=1;i<=n;i++) c[i]+=c[i-1];
		for(int i=1;i<=n;i++) d[i]+=d[i-1];
		int y=m,z=0,f=0;
		for(int i=0;i<=cn2;i++){
			if(2*i>m) break;
			f=max(f,d[i]+c[m-2*i]);
		}
		for(int i=1;i<=n;i++){
			if(e[i].xj!=e[i].a&&y>=1) y--,z+=e[i].a;
			if(e[i].xj==e[i].a&&y>=2) y-=2,z+=e[i].a;
		}
		if(f==z) mi++;
		return;
	}
	b[x]=1,dfs(x+1);
	b[x]=0,dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m,mi=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<mi<<"\n";
	}
	return 0;
} 
