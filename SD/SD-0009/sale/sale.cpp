#include<bits/stdc++.h>
typedef long long ll;
typedef std::pair<int,int> pii;
inline void rd(){}
template<typename T,typename ...U>
inline void rd(T &x,U &...args){
	T f=1;x=0;int ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+ch-48,ch=getchar();
	x*=f;rd(args...);
}
const int N=5005,mod=998244353;
inline void Add(int &a,int b){(a+=b)>=mod?a-=mod:1;}
inline int KSM(int x,int n){
	int ans=1;
	while(n){
		if(n&1)ans=1ll*ans*x%mod;
		x=1ll*x*x%mod;n>>=1;
	}return ans;
}
int c,T,n,m,a[N];
int C[N][N],m2[N];
inline void Solve(){
	rd(n,m);
	int ans=0;
	for(int i=1;i<=n;i++)rd(a[i]);
	std::sort(a+1,a+n+1,[](int a,int b){return a>b;});
	for(int i=1;i<=n;i++){
		int now=n+1;
		for(int j=1;j<=n;j++){
			if(j==i)continue;
			if(a[j]*2<=a[i])break;
			while(now>1&&a[now-1]<a[i]-a[j])--now;
			int cnt=(j-1)-(i<j);
			int tot=std::min(i,j)-1+2*std::max(0,std::min(i,now)-j-1);
			int c2=n-std::max(j,now-1);
			
			if(m-2<tot||tot+cnt<m-2)continue;
			int res=C[cnt][m-2-tot];
			res=1ll*res*(m2[c2]-(a[j]>=a[i]))%mod;
			Add(ans,res);
		}
	}
	ans=(mod-ans+KSM(2,n))%mod;
	printf("%d\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	m2[0]=1;
	for(int i=1;i<=5000;i++)m2[i]=m2[i-1]*2%mod;
	rd(c,T);
	while(T--)Solve();
	return 0;
}
