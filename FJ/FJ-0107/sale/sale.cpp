#include<bits/stdc++.h>//完蛋了想法好像没问题但写不出来 
#define int long long
#define ll long long
using namespace std;
const ll mod=998244353;
int c,t;
int ans;
int w[100500];
int f[100500];
struct sss{
	int a,w;
	int id;
}g[100500];
inline bool cmp(sss s1,sss s2){
	if(s1.a*s2.w==s2.a*s1.w)return s1.a>s2.a;
	return s1.a*s2.w>s2.a*s1.w;
}
inline ll pows(ll x,ll y){
	ll sum=1;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
	return x*f;
}
int n,m;
ll a[15000],fac[15000],inv[15000];
inline void check(){
	for(int i=1;i<=n;i++){
		g[i].a=a[i];
		g[i].w=w[i];
	//	cout<<g[i].val<<"#$*"<<endl;
		g[i].id=i;
	}
	sort(g+1,g+n+1,cmp);
	for(int i=0;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++){
		for(int l=m;l>=w[i];l--){
			f[l]=max(f[l],f[l-w[i]]+a[i]);
		}
	}
	int k=m,sum=0;
	for(int i=1;i<=n;i++){
		if(w[g[i].id]>k)continue;
		else{
			k-=w[g[i].id];
			sum+=a[g[i].id];
		}
	}
//	cout<<sum<<"@#$%^&*()"<<f[m]<<endl;
	if(sum==f[m])ans++;
}
inline void dfs(int x){
	if(x==n+1){//1 2 1
		check();
	//	cout<<ans<<"#**&$"<<endl;
	//	for(int i=1;i<=n;i++)cout<<w[i]<<" ";
	//	cout<<endl;
		return;
	}
	w[x]=1;
//	cout<<w[x]<<"qiguaile"<<endl;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
//	cout<<w[x]<<" "<<114514<<" "<<n<<endl;
}
inline void work1(){
	dfs(1);
	cout<<ans<<endl;
	ans=0;
}
inline void work(){
	n=read();
	m=read();
	ans=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	sort(a+1,a+n+1);
	if(m==1){
		cout<<pows(2,n)<<endl;
		return;
	}
	if(c<=5){
		work1();
		return;
	}
	if(c==18){
		cout<<pows(2,n)<<endl;
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--)work();
} /*
0 5
3 2
1 2 3
3 3
1 2 3
3 2
1 3 5
3 1
1 3 4
3 3
2 6 7
*/
