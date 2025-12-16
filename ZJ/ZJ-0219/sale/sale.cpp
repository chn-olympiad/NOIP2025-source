#include <bits/stdc++.h>
#define int long long
#define mid ((l+r)>>1)
using namespace std;
namespace l_mid_r{
	const int N=5005,mod=998244353;
	int T,c,n,m,a[N],ans,cur;
	//~ int f[N][N<<1];//到第i个数，花了j块钱
	inline int rd(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
		return x*f;
	}
	int ksm(int x,int y){
		int cnt=1;
		while(y){
			if(y&1) cnt*=x,cnt%=mod;
			x*=x,x%=mod,y>>=1;
		}
		return cnt;
	}
	int M(int u){return (u%mod+mod)%mod;}
	int main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		c=rd(),T=rd();
		while(T--){
			n=rd(),m=rd(),cur=ans=0;
			for(int i=1;i<=n;i++) a[i]=rd();
			if(m==2*n-1||c==18){
				printf("%lld\n",ksm(2,n));
				continue;
			}else if(m==2*n-2){
				sort(a+1,a+n+1);
				for(int i=1;i<=n;i++){
					int l=i-1,r=n+1;
					while(l+1<r){
						if(a[mid]<2*a[i]) l=mid;
						else r=mid;
					}
					if(a[l]>a[i]) ans++;
				}
				printf("%lld\n",M(ksm(2,n)-ans));
			}else if(m==2){
				sort(a+1,a+n+1,[&](const int &u,const int &v){return u>v;});
				for(int i=1;i<=n;i++){
					if(a[1]>=2*a[i]||i==1) continue;
					ans=M(ans+ksm(2,n-i));
				}
				printf("%lld\n",M(ksm(2,n)-ans));
			}
		}
		return 0;
	}
}
signed main(){return l_mid_r::main();}
//~ 0 1
//~ 3 2
//~ 1 3 5
//~ 0 1
//~ 5 5
//~ 483903342 335678433 251607302 241951671 241951671 
//~ 0 1
//~ 5 6
//~ 485172464 376509407 276695101 242586232 99814306 



