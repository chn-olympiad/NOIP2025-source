#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define _F(i,a,b) for(int i=(a);i>=(b);i--)
int read(){
	int p=0,f=1;char ch=getchar();
	while(!isdigit(ch))
		f=ch=='-'?-1:1,ch=getchar();
	while(isdigit(ch))
		p=p*10+ch-'0',ch=getchar();
	return p*f;
}
const int N=1e5+5;
int n,m,u,ans,t=1e9+7,tx;
//long long memory freopen
struct qwe{
	int x,y;
	int z,v;
}a[N];
bool operator <(const qwe &x,const qwe &y){
	return x.x<y.x;
}
//int solve1(int k){
//	int ret=0;
//	int z=k/a[u].z;
//	k-=z*a[u].z;
//	ret+=z*2;
//	F(i,1,n){
//		if(a[i].v?a[i].y<=k:a[i].x<=k){
//			ret++;
//			break;
//		}
//	}
//	return ret;
//}
int solve(int l,int k){
//	return 0;
	int ret=0;
	int z=k/a[u].z;
	if(z-l<0)
		return 0;
	z-=l;
	k-=z*a[u].z;
	ret+=z*2;
	F(i,1,n){
//		if(i==u)
//			continue;
		if(!a[i].v&&a[i].x<=k){
			k-=a[i].x;
			ret++;
		}
	}
	return ret;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	F(i,1,n){
		int x=read(),y=read();
		a[i].x=x,a[i].y=y;
		a[i].z=x+y;
		if(a[i].z<t||(a[i].z==t&&a[i].x<tx))
			t=a[i].z,tx=a[i].x;
	}
	sort(a+1,a+n+1);
	F(i,1,n){
		if(a[i].x*2<=t){
			a[i].v=1;
			if(m-a[i].x<0)
				break;
			m-=a[i].x;
			ans++;
		}
	}
	F(i,1,n){
		if(a[i].z==t&&a[i].x==tx){
			u=i;
			if(a[i].v==1&&m-a[i].y>=0){
				a[i].v=0;
				m-=a[i].y;
				ans++;
			}
			break;
		}	
	}
//	printf("%lld ",ans);
	if(a[u].x>a[u].y){
		int xx=0;
		F(i,0,100)
			xx=max(xx,solve(i,m));
//		cout<<ans+yy;
		ans+=xx;
	}
	else{
		int z=m/a[u].z;
		m-=z*a[u].z;
		ans+=z*2;
		if(a[u].x<=m)
			ans++;
	}
	printf("%lld",ans);
	
	
	
	
	return 0;
}
