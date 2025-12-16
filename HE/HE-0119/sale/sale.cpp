#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+2000;
const int mod=998244353;
inline int read(){
	int f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
inline int qpow(int a,int b){
	a%=mod;
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1; 
	}
	return res%mod;
}
struct mouse_king{
	int id,x,z;
	int pr;
}tmp[N];
inline bool cmp(mouse_king a,mouse_king b){
	if(a.pr==b.pr){
		if(a.x==b.x) return a.id<b.id;
		else return a.x>b.x;
	}else return a.pr>b.pr;
}
inline bool cmp1(int a,int b){
	return a>b;
}
int a[N];
int c,t;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=0;i<n;i++) a[i]=read();
		if(c<=5){
			int ans=0;
			int x[N]={},y[N]={};
			for(int S=0;S<=(1<<n)-1;S++){
				int k=m;
				for(int i=0;i<n;i++){
					tmp[i].id=i;
					tmp[i].x=a[i];
					tmp[i].pr=tmp[i].z=0;
					x[i]=y[i]=0;
				}
				for(int i=n;i<=n+100;i++) x[i]=y[i]=0;
				int cnt1=0,cnt2=0;
				for(int i=0;i<n;i++){
					if((S>>i)&1){
						tmp[i].pr=tmp[i].x,tmp[i].z=2;
						y[cnt2]=tmp[i].x;
						cnt2++;
					}else{
						tmp[i].pr=tmp[i].x*2,tmp[i].z=1;
						x[cnt1]=tmp[i].x;
						cnt1++;
					}
				}
				sort(x,x+cnt1,cmp1);
				sort(y,y+cnt2,cmp1);
				int it1=0,it2=0;
				int md=0;
				int dd=0;
				for(int i=0;i<cnt2;i++){
					if(k>=2){
						k-=2;
						md+=y[i];
						dd=i;
					}else break;
				}
				int ff=0;
				if(k==1){
					ff=1;
					md+=x[0];
				}
				for(int i=ff;i<cnt1;i+=2){
					if(dd<0) break;
					if(x[i]+x[i+1]>y[dd]){
						md=md-y[dd]+x[i]+x[i+1];
						dd--;
					}
				}
				k=m;
				sort(tmp,tmp+n,cmp);
				int cnt=0;
				for(int i=0;i<n;i++){
					if(k>=tmp[i].z) cnt+=tmp[i].x,k-=tmp[i].z;
				}
				if(cnt==md) ++ans;
			}
			cout<<ans%mod<<endl;
		}
		if(c==18){
			cout<<qpow(2,n)%mod<<endl;
		}
		if(c==7||c==8||c==9||14||c==15){
			
		}
		if(c==16){
			cout<<qpow(2,n)%mod<<endl;
		}
		if(c==17){
			int f=0;
			sort(a,a+n);
			if(2*a[0]>a[1]&&a[0]!=a[1]) f=1;
			cout<<(qpow(2,n)%mod-f)%mod<<endl;
		}
	}
	return 0;
} 
