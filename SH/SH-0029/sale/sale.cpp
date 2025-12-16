#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
const int N=5005;
ll read(){
	char c; ll f=1,ss=0;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ss=ss*10+c-'0';
		c=getchar();
	}
	return f*ss;
}
ll c,t,n,m,a[N],px[N],sum[N],cnt;
struct node{
	ll yj,xjb,w,id;
}p[N];
bool cmp(node x,node y){
	if(x.xjb==y.xjb) return x.yj>y.yj;
	return x.xjb>y.xjb;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read(); cnt=0;
		memset(p,0,sizeof p);
		for(ll i=1;i<=n;i++) a[i]=read(),p[i].yj=a[i];
		for(ll st=0;st<(1<<n);st++){
			ll cp=m,lst1=0,lst2=0;
			for(ll k=1;k<=n;k++){
				if(st&(1<<(k-1))){
					p[k].w=2; p[k].xjb=a[k];
				}
				else p[k].w=1,p[k].xjb=a[k]*2;
			}
			sort(p+1,p+n+1,cmp);
			ll f=0,fd=0;
			for(ll i=1;i<=n;i++){
				if(cp==0) break;
				if(cp==1&&lst2&&lst1&&p[i].w==1){
					fd=1;
					if(p[lst2].yj>p[lst1].yj+p[i].yj) {
						f=1; cp=0; break;
					}
					else cp=0;
				}
				else if(cp>=p[i].w) cp-=p[i].w;
				else if(cp==1&&!lst2){
					lst2=i;
				}
				if(p[i].w==1&&!lst2) lst1=i;
			}
			if(fd==0&&lst1<lst2) f=1;
			if(f==0) cnt++;
		}
		cout<<cnt%mod<<'\n';
	}
	return 0;
} 
