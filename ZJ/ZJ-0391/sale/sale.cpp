#include<bits/stdc++.h>
using namespace std;
int C,T,n,m,a[5005],b[5005],k,p,fl,te;
long long ans;
struct node{
	int c,q,id;
}g[5005];
bool cmp(node x,node y){
	if(x.c==y.c&&x.c*x.q==y.c*y.q) return x.id<y.id;
	else if(x.c==y.c) return x.c*x.q>y.c*y.q;
	else return x.c>y.c;
}
void check(){
	k=m;
	for(int i=1;i<=n;i++){
		g[i].c=a[i];
		if(b[i]==1) g[i].c*=2;
		g[i].q=b[i];
		g[i].id=i;
	}sort(g+1,g+n+1,cmp);
	p=0;fl=0;
	for(int i=1;i<=n;i++){
		if(g[i].q==1) p=i;
		if(k>=g[i].q){
			k-=g[i].q;
			continue;
		}
		if(k==0) break;
		if(k==1&&g[i].q==2&&p!=0){
			if(i==n){
				if(g[i].c>g[p].c/2){
					fl=1;
					break;
				}
				break;
			}
			for(int j=i+1;j<=n;j++){
				if(g[j].q==1){
					if(g[j].c/2+g[p].c/2<g[i].c){
						fl=1;
						break;
					}
					break;
				}
				if(j==n){
					if(m>=2&&g[i].c>g[p].c/2){
						fl=1;
						break;
					}
					break;
				}
			}
			if(fl==1) break;
		}
	}if(fl==0) ans=(ans+1)%998244353;
//	else{
//		for(int i=1;i<=n;i++){
//			printf("%d %d\n",g[i].c,g[i].q);
//		}
//	}
	return;
}
void init(int x){
	if(x==n+1){
		check();
		return;
	}
	b[x]=1;
	init(x+1);
	b[x]=2;
	init(x+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		ans=0;te=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1]) te=1;
		}if(te==0){
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%998244353;
			printf("%lld\n",ans);
		}
		else{
			init(1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
