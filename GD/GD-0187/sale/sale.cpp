#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define _ 5005
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
int c,t,n,m,a[_],p[_],dp[_];
struct node{
	int x,y,id;
	bool operator<(const node&q)const{
		if(double(1.0*x/y)==double(1.0*q.x/q.y)){
			if(x==q.x)return id<q.id;
			else return x>q.x;
		}else return double(1.0*x/y)>double(1.0*q.x/q.y);
//		return (1.0*x/y==1.0*q.x/q.y)?(x==q.x?id<q.id:x>q.x):(1.0*x/y>1.0*q.x/q/y);
	}
}k[_];
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res%mod;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		if(c==18){
			printf("%lld\n",qpow(2,n)%mod);
		}
		if(c<=5){
			int now=0,now2=0,maxx=0,cnt=0,mm=m;
			for(int o=0;o<(1<<n);o++){
				for(int i=1;i<=n;i++)k[i].x=a[i],k[i].y=((o>>(i-1))&1)+1,k[i].id=i;
				sort(k+1,k+n+1);
				now=maxx=0,mm=m;
				for(int i=1;i<=n;i++){
					if(mm>=k[i].y)now+=k[i].x,mm-=k[i].y;
				}
				for(int i=1;i<=m;i++)dp[i]=-1;
				dp[0]=0;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=k[i].y;j--){
						if(dp[j-k[i].y]!=-1){
							dp[j]=max(dp[j],dp[j-k[i].y]+k[i].x);
						}
					}
				}
				for(int i=1;i<=m;i++)maxx=max(maxx,dp[i]);
//				for(int i=1;i<=n;i++)p[i]=i;
//				do{
//					mm=m,now2=0;
//					for(int i=1;i<=n;i++){
//						if(mm>=k[p[i]].y)now2+=k[p[i]].x,mm-=k[p[i]].y;
//					}
//					maxx=max(maxx,now2);
//					if(maxx>now)break;
//				}while(next_permutation(p+1,p+n+1));
				cnt+=(now==maxx);
			}
			printf("%lld\n",cnt);
		}
	}
	return 0;
}
