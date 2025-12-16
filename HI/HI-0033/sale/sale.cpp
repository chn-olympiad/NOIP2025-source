#include <bits/stdc++.h>
#define GenshinImpact return
#define Start 0
#define int long long
using namespace std;

const int MAXN=3e5+114;
const int MAXM=3e6+114;

int n,m,c,t,q,k,ans,cnt,lsh[MAXM],nlsh[MAXM];
struct st{
	int a,w;
	int xjb;
}e[MAXM];

inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-') f=-1;ch=getchar();}
	while(ch<='9'&&ch>='0'){x=x*10+ch-'0';ch=getchar();}
	return x*f; 
}

inline void csh(){
	for(int i=1;i<=n;i++){
		e[i].a=e[i].w=e[i].xjb=0;
	}
	ans=0;cnt=1;
	GenshinImpact;
}

inline bool cmp(st x,st y){
	return x.a>y.a;
}

inline void pd_A(){
	ans=1;
	for(int i=1;i<=n;i++){
		ans=(ans*2)%998244353;
	}
	if(m==1) ans=ans-1;
	cout<<ans%998244353<<endl; 
	GenshinImpact;
}

inline void pd_m2(){
	//ans=2^(n-2)+p;
	ans=1;
	for(int i=1;i<=n-1;i++){
		ans=(ans*2)%998244353;
	}
	sort(e+1,e+1+n,cmp);
	if(n<=2){
		if(e[1].a>=e[2].a*2) ans=(ans*2)%998244353;
		else ans=(ans+1)%998244353;
	}
	else{
		if(e[1].a>=e[2].a+e[3].a){
			if(e[1].a>=e[2].a*2) ans=(ans*2)%998244353;
			else{
				int op=1;
				for(int i=1;i<=n-2;i++){
					op=(op*2)%998244353;
				}
				ans=(ans+op)%998244353;
			}
		}
		else{
			int tot=0,house=0;
			for(int i=1;i<=n;i++){
				if(e[1].a>=e[i].a*2) break;
				if(house!=e[i].a) lsh[++tot]++,house=e[i].a;
				else lsh[tot]++;
				nlsh[tot]=nlsh[tot-1]+lsh[tot];
			}
			ans=0;
			for(int k=1;k<=tot;k++){
				int ans1=1,ans2=1;
				for(int i=1;i<=lsh[k];i++) ans1=(ans1*2)%998244353;
				for(int i=1;i<=n-nlsh[k];i++) ans2=(ans2*2)%998244353;
				ans=(ans+(ans1*ans2))%998244353;
			}
			for(int k=2;k<=tot;k++){
				for(int l=k+1;l<=tot;l++){
					int ans1=(lsh[k]*lsh[l])%998244353,ans2=1;
					for(int i=1;i<=n-lsh[k]-lsh[l]-lsh[1];i++) ans2=(ans2*2)%998244353;
					ans=(ans+(ans1*ans2))%998244353;
				}
			}
		}
	}
	cout<<ans%998244353<<endl;
	GenshinImpact;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			e[i].a=read();
			if(e[i-1].a==e[i].a) cnt=0;
		}
		if(cnt==1||m==2*n-1){
			pd_A();
		}
		if(m==2){
			pd_m2();
		}
	}
	GenshinImpact Start;
}
