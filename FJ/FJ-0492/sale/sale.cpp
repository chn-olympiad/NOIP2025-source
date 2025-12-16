#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef int Rd;

inline Rd read(){Rd xxx=0,yyy=1;char ch=getchar();
while(ch<'0'||ch>'9'){if(ch=='-')yyy*=-1;ch=getchar();}
while(ch>='0'&&ch<='9'){xxx=(xxx<<1)+(xxx<<3)+(ch^48);ch=getchar();}
return xxx*yyy;
}

const int maxn=5005,mod=998244353;

int T,n,m;
ll f[maxn],ans;
ll g[maxn],h[maxn];

ll pw(ll x,int k){
	ll ret=1;
	while(k){
		if(k&1)ret=ret*x%mod;
		x=x*x%mod,k>>=1;
	}
	return ret;
}

void init(){
	f[0]=1;
	for(int i=1;i<maxn;i++)f[i]=f[i-1]*2%mod;
	g[0]=1;
	for(int i=1;i<maxn;i++)g[i]=g[i-1]*(i)%mod;
	h[maxn-1]=pw(g[maxn-1],mod-2);
	for(int i=maxn-2;i>=0;i--)h[i]=h[i+1]*(i+1)%mod;
}ll C(int x,int y){
	return g[x]*h[x-y]%mod*h[y]%mod;
}
struct node{
	int x,id;
	bool operator <(const node&T)const{return x==T.x?id>T.id:x<T.x;}
}a[maxn];

int lf[maxn];
void slv(){
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		int aa=a[i].x*2;
		node tmp;
		tmp.x=aa;
		tmp.id=i;
		if(a[n]<tmp)lf[i]=n+1;
		else lf[i]=upper_bound(a+1,a+n+1,tmp)-a;
	}
//	for(int i=1;i<=n;i++){
//		int bb=a[i].x;
//		for(int j=i+1;j<=n;j++){
//			int aa=a[j].x;
//			for(int k=j+1;k<lf[j];k++){
//				int cc=a[k].x;
//				if(aa+bb<cc){
//					int u=n-lf[j]+1;
//					int v=(m-2)/2-(n-j-1);
//					if(v>u)continue;
//					cout<<u<<' '<<v<<endl;
//					ans=(ans-C(u,v)*f[i-1]%mod+mod)%mod;
//				}
//			}
//		}
//	}
	for(int i=1;i<=n;i++){
		int aa=a[i].x;
		for(int j=i+1;j<lf[i];j++){
			int cc=a[j].x;
			for(int k=0;k<=j-i-1;k++){
				int u=n-lf[i]+1;
				int v=(m-2)/2+k;
				if(u>=v)
				ans=(ans-C(j-i-1,k)*f[i-1]%mod*C(u,v)%mod+mod)%mod;
			}
			
		}
	}
	cout<<ans<<endl;
	return;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read();init();
	cin>>T;
	while(T--){
		cin>>n>>m;
		int fl=0;
		for(int i=1;i<=n;i++)a[i].x=read(),a[i].id=i;
		for(int i=2;i<=n;i++)if(a[i].x!=a[i-1].x)fl=1;
		if(m&1||(!fl)){
			cout<<f[n]<<endl;
			continue;
		}
		ans=f[n];
		slv();
		continue;
	}
	return 0;
}
