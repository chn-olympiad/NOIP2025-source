#include<bits/stdc++.h>
#define int long long 
const int mod=998244353; 
int gi(){
	char c;int x=0,f=0;
	while(!isdigit(c=getchar()))f|=(c=='-');
	while(isdigit(c))x=(x*10)+(c^48),c=getchar();
	return f?-x:x;
}
std::mt19937 rnd(std::random_device{}());
#define pr std::pair<int,int>
#define all(x) (x).begin(),(x).end()
#define mem(x,w) memset(x,w,sizeof(x))  
#define sz(x) (int)((x).size()) 
#define eb emplace_back
#define fi first
#define se second 
int pow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ret;
}
template<class T>void cxk(T&a,T b){a=a>b?a:b;}
template<class T>void cnk(T&a,T b){a=a<b?a:b;}
template<class T>void inc(T&a,T b){a=a+b>=mod?a+b-mod:a+b;}
template<class T>void dec(T&a,T b){a=a>=b?a-b:a+mod-b;}
template<class T>int sub(T a,T b){return a>=b?a-b:a+mod-b;}
template<class T>int Add(T a,T b){return a+b>=mod?a+b-mod:a+b;}
int n,m,a[5005],g[5005][5005],f[5005][5005];
void work(int tid){
	n=gi(),m=gi();int ans=0;
	for(int i=1;i<=n;i++)a[i]=gi();
	int ok=1;for(int i=1;i<n;i++)ok&=(a[i]==a[i+1]);
	if(ok||m==2*n-1)return printf("%lld\n",pow(2ll,n)),void();
	/*
	if(tid==21){
		std::cout<<n<<' '<<m<<'\n';
		for(int i=1;i<=n;i++)std::cout<<a[i]<<' ';puts("");
		return;
	}*/
	//if(m==2||m==2*n-1||m==2*n-2)return puts("asd"),void();
	for(int i=0;i<=n+1;i++)for(int j=0;j<=n+1;j++)g[i][j]=f[i][j]=0;
	std::sort(a+1,a+n+1);int pre=0;
	f[0][0]=1;g[0][0]=1;
	for(int i=1;i<=n;i++){
		f[i][0]=f[i-1][0],g[i][0]=g[i-1][0];
		for(int j=1;j<i;j++){
			if(a[i]*2<=a[j])inc(f[i][j],f[i-1][j]*2ll%mod);
			else inc(f[i][j],f[i-1][j]);
			if(a[i]<=a[j]*2)inc(g[i][j],g[i-1][j]*2ll%mod);
			else inc(g[i][j],g[i-1][j]);
		}
		if(pre*2<=a[i])f[i][i]=f[i-1][0];
		if(pre<=a[i]*2)g[i][i]=g[i-1][0];
		cxk(pre,a[i]);
	}
	for(int i=1;i<=n;i++)inc(ans,f[n][i]),inc(ans,g[n][i]);
	printf("%lld\n",ans);
}
signed main(){
	//freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	int c=gi(),t=gi();for(int i=1;i<=t;i++)work(i);
	return 0;
}

