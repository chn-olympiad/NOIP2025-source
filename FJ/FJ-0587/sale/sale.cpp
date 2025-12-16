#include<bits/stdc++.h>
#define N 5005
#define int long long
using namespace std;
const int mod=998244353;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int c,T,n,m,dp[2*N],ans,pm;
struct node{
	int id,val,w;
	double fac;
}a[N],b[N];
long long qpow(int a,int b){
	if(b==0)return 1;
	long long res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
bool cmp(node P,node Q){
	if(P.fac==Q.fac){
		if(P.val==Q.val){
			return P.id<Q.id;
		}
		return P.val>Q.val;
	}
	return P.fac>Q.fac;
}
bool cmp2(node P,node Q){
	if(P.val==Q.val)return P.id<Q.id;
	return P.val<Q.val;
}
signed main(){
//	freopen("sale8.in","r",stdin);
//	freopen("1.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	if(c==18||c==16){
		while(T--){
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				a[i].id=i;
				a[i].val=read();
			}
			cout<<qpow(2,n)<<"\n";
		}
	}
	
	
	else if(c==17){
		while(T--){
			int pos=1;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				a[i].id=i;
				a[i].val=read(); 
			}
			sort(a+1,a+n+1,cmp2);
//			int l=1,r=n,mid,pos;
//			while(l<r){
//				mid=(l+r)/2;
//				if(a[mid].val>=2*a[1].val){
//					r=mid;
//					pos=mid;
//				}
//				else l=mid+1;
//			}
			if(a[2].val>=2*a[1].val||a[2].val==a[1].val)pos=0;
			cout<<((qpow(2,n)-pos)%mod+mod)%mod<<"\n";
		}
	}else {
		while(T--){
			ans=0;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				a[i].id=i;
				a[i].val=read();
			}
			for(int i=0;i<=(1<<n)-1;i++){
				for(int j=1;j<=m;j++)dp[j]=0;
				int pm=m;
				for(int j=1;j<=n;j++){
					if(i>>(j-1)&1){
						b[j].fac=a[j].val*1.0/2;
						b[j].w=2;
					}
					else{
						 b[j].fac=a[j].val*1.0;
						 b[j].w=1;
					}
					b[j].id=j;
					b[j].val=a[j].val;
				}
				sort(b+1,b+n+1,cmp);
				int all_=0,tmp=m;
				for(int j=1;j<=n;j++){
					if(pm>=b[j].w){
						pm-=b[j].w;
						all_+=b[j].val;
					}
				}
				for(int j=1;j<=n;j++){
					for(int k=tmp;k>=b[j].w;k--){
						dp[k]=max(dp[k],dp[k-b[j].w]+b[j].val);
					}
				}
//				cout<<T<<":"<<"i="<<i<<",dp="<<dp[tmp]<<",all_="<<all_<<"\n";
				if(dp[tmp]==all_)ans++;
			}
			cout<<ans<<"\n";
		} 
	}
}

