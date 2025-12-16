#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,i,s,a[200000],b[200000],v,ma,f[200000],tot;
struct node{int x,y,z;}c[300000];
bool cmp(const node&x,const node&y){return x.x*y.y<y.x*x.y||(x.x*y.y==y.x*x.y&&x.y>y.y);}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		c[i].x=a[i];c[i].y=1;
		c[i+n].x=a[i]+b[i];c[i+n].y=2;
		c[i].z=c[i+n].z=i;
	}
	sort(c+1,c+2*n+1,cmp);
//	for(i=1;i<=30;i++){
//		printf("%lld %lld %lld--%lld %lld\n",c[i].x,c[i].y,c[i].z,a[c[i].z],b[c[i].z]);
//	}
	for(i=1;i<=2*n;i++){
		if(c[i].y==1){
			if(m>=c[i].x)s++,m-=c[i].x,f[c[i].z]=1;//d[++tot]=b[c[i].z],
			else break;
		}else{
			if(m>=c[i].x){
				s+=m/c[i].x*2,m%=c[i].x;
				if(!v)v=c[i].x;
			}
		}
//		printf("%lld\n",m);
	}
	ma=0;
	for(i=1;i<=n;i++)
		if(f[i])ma=max(ma,a[i]);
	if(ma+m>=v)s++;
//	sort(d+1,d+tot+1);
//	for(i=1;i<=tot;i++)
//		if(m>=d[i])s++,m-=d[i],f[i]=0;
//		else break;
	printf("%lld",s);
	return 0;
}
