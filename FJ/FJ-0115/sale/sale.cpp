#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){if(c==45)f=-1;c=getchar();}
	while(c<=57&&c>=48){x=(x<<1)+(x<<3)+(c^48);c=getchar();}
	return x*f;
}
const int N=5e3+2,P=998244353;
inline int pw(int d,int z){
	int res=1;
	while(z){
		if(z&1)res=res*d%P;d=d*d%P;z>>=1;
	}return res;
}
int jc[N],inv[N];
inline void init(){
	jc[0]=inv[0]=1;
	for(int i=1;i<=N-2;++i)jc[i]=jc[i-1]*i%P,
	inv[i]=pw(jc[i],P-2);	return;
}
inline int C(int n,int m){
	if(n<m||m<0)return 0;
	return jc[n]*inv[m]%P*inv[n-m]%P;
}
int BH,n,m,ans;
int a[N],b[N],Z;

struct BS{
	int xb,w,yj;
}bs[25];
bool cmp(BS u,BS v){
	if(u.xb==v.xb)return u.yj>v.yj;
	return u.xb>v.xb;
}
bool cMp(int u,int v){
	return u>v;
}
int bu[N],Xb[N],W[N];
int ON[N],TW[N],on,tw,AA[N],BB[N];
inline void pds(){
	for(int i=1;i<=n;++i)bs[i]={Xb[i],W[i],a[i]};
	sort(bs+1,bs+1+n,cmp);
	int mm=m,now=0;
	//mis=cms=Mis=1e18;Mas=mas=cmms=0;
	for(int i=1;i<=n;++i){
		int k=bs[i].w,A=bs[i].yj;
		if(mm>=k){
			mm-=k;now+=A;
		}
	}
	for(int i=1;i<=on;++i)AA[i]=ON[i];
	for(int j=1;j<=tw;++j)BB[j]=TW[j];
	sort(AA+1,AA+1+on,cMp);
	sort(BB+1,BB+1+tw,cMp);
	for(int i=1;i<=on;++i)AA[i]+=AA[i-1];
	for(int j=1;j<=tw;++j)BB[j]+=BB[j-1];
	
	int res;
	for(int i=0;i<=min(m,on);++i){
		res=AA[i];
		int S=m-i;int rec=min(tw,S/2);
		if(res+BB[rec]>now){
		//	cout<<res+BB[rec]<<" "<<now<<endl;
			return;
		}
	}
//	cout<<now<<endl;
++ans;
//	cout<<mis+cms<<endl;
}
inline void dfs(int g){
	if(g==n+1){pds();return;}
	W[g]=1;Xb[g]=a[g]*2;ON[++on]=a[g];
	dfs(g+1);
	--on;
	W[g]=2;Xb[g]=a[g];TW[++tw]=a[g];
	dfs(g+1);
	--tw;return;
}
inline void svA(){
	dfs(1);printf("%lld\n",ans);return;
}
inline void svB(){
	for(int i=1;i<=n;++i){
		if(i>=m||i+(n-i)*2<=m||
		(m-i)%2==0){
			ans=(ans+C(n,i))%P;
		}else ++ans;
	}printf("%lld\n",ans%P);
}
inline void svC(){
	int k=0;
	for(int i=1;i<=n;++i)b[i]=a[i]*2;
	for(int i=n;i;--i){
		if(b[i]<a[n]){k=i;break;}
	}
	ans=pw(2,n);
	for(int j=n-1;j>k&&a[j]>a[n-1]/2;--j){
		for(int l=k;l;--l){
			if(a[j]+a[l]<a[n]){
				ans=(ans-pw(2,l-1)+P)%P;
			}
		}
	}printf("%lld\n",ans);
}
inline void solve(){
	ans=Z=0;
	n=read();m=read();
	for(int i=1;i<=n;++i)a[i]=read(),Z+=a[i];
	sort(a+1,a+1+n);
	
	if(a[1]==a[n]||m==2*n-1){printf("%lld\n",pw(2,n));return;}
	if(BH<=5&&BH>=1){svA();return;}
	if(m==2){svC();return;}
	//if(BH>=10&&BH<=12||BH==19||BH==20){
	svB();
	//return;}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	BH=read();
	int ttt=read();while(ttt--)solve();
	return 0;
}

