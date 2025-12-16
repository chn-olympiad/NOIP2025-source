#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long con=998244353;
struct node{
	int v0,v1,c;
};
bool com(node x,node y){
	return x.v0>y.v0;
}
long long read(){
	long long y=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		y=(y<<3)+(y<<1)+(c^'0');
		c=getchar();
	}
	return f?y:-y;
}
long long pw(long long x,long long y){
	if(y==0)
		return 1;
	unsigned long long ans=1;
	while(y>0){
		if(y&1) ans=ans*x%con;
		x=x*x%con;
		y=y>>1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	for(int i=0;i<t;i++){
		unsigned long long ans=0;
		long long n,m;
		node a[10005];
		n=read(),m=read();
		for(int j=1;j<=n;j++)
			a[j].v0=read(),a[j].c=j;
		sort(a+1,a+1+n,com);
		if(m==2){
			ans=(ans+2*pw(2,n-2)%con)%con;
			long long y=2;
			while(a[1].v0/2<a[y].v0&&y<=n) y++;
			if(y>n)
				ans=(ans+pw(2,n-1)%con+con-n+1)%con;
			else{
				if(a[1].v0==a[y].v0*2){
					if(a[1].c<a[y].c){
						ans=(ans+1)%con;
					}else{
						ans=(ans+(pw(2,y-2)%con+con-1)*pw(2,n-y)%con)%con;
					}
					ans=(ans+(pw(2,y-2)%con+con-y+2)%con*pw(2,n-y)%con)%con;
				}else{
					ans+=(1+(pw(2,y-2)%con+con-y+2)%con*pw(2,n-y)%con)%con;
				}
			}
			cout<<ans<<endl;
		}else
			cout<<pw(2,n)%con<<endl;
	}
}
