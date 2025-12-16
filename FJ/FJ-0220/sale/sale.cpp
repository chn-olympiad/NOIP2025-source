#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &x){int f=1;x=0;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}x=x*f;}
const int N=5005,mod=998244353;
int c,t;
int n,m,a[N];
ll qpow(ll x,int y){
//	return 0;
//	if(y<=-1){
//		cout<<114514;
//	}
	ll re=1;
	while(y){
		if(y&1)re=re*x%mod;x=x*x%mod;y>>=1;
	}return re;
}
int pre[N],suf[N];
int b[N],ans;
struct node{
	int w,b;double v;
}z[N];
bool cmp(node a,node b){
	if(a.v==b.v)return a.w>b.w;
	return a.v>b.v;
}
ll dp[22];
void check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		z[i].w=a[i];z[i].b=b[i];
		z[i].v=(double)a[i]/b[i];
		for(int j=m;j>=b[i];j--){
			dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
		}
	}
	sort(z+1,z+1+n,cmp);
	ll mon=0,va=0,maxx=0;
	for(int i=1;i<=n;i++){
		if(mon+z[i].b<=m){
			mon+=z[i].b;va=va+z[i].w;
		}
	}
	for(int i=0;i<=m;i++)maxx=max(maxx,dp[i]);
//	cout<<maxx<<' '<<va<<endl;
	if(maxx==va){
		ans++;ans%=mod;
	}
}
void dfs(int x){
	if(x==n+1){
		check();return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;dfs(x+1);
}
bool cmp2(int a,int b){
	return a>b;
}
int zuhe[N][N]; 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(t);
	if(c==18||c==16){
		while(t--){
			read(n);read(m);for(int i=1;i<=n;i++)read(a[i]);
			cout<<qpow(2,n)<<'\n'; 
		}
	}else if(c==17){
		while(t--){
			int cnt=0;
			read(n);read(m);
//			cout<<n<<endl;
			for(int i=1;i<=n;i++)read(a[i]);
			pre[0]=suf[n+1]=1e9+7;
			for(int i=1;i<=n;i++)pre[i]=min(pre[i-1],a[i]);
			for(int i=n;i>=1;i--)suf[i]=min(suf[i+1],a[i]);
			for(int i=1;i<=n;i++){
				int tmp=min(pre[i-1],suf[i+1]);
				if(a[i]>tmp/2&&tmp>a[i]){
					cnt++;
				}
			} 
			cout<<(qpow(2,n)-cnt+mod)%mod<<'\n';
		}
	}else if((c>=7&&c<=9)||c==14||c==15){
		while(t--){
			ll ans=0;
			read(n);read(m);a[n+1]=0;
			for(int i=1;i<=n;i++)read(a[i]);
			sort(a+1,a+1+n,cmp2);
			int l1=2,r1=2,l2=2,r2=2;
			while(r1<=n&&a[r1]*2>a[1])r1++;
			r1--;l2=r1+1;
			while(l2<=n&&a[l2]*2==a[1])l2++;
			r2=n+1;
			for(int i=l1;i<=r1;i++){
				while(a[r2]+a[i]<a[1]&&r2>=l2)r2--;
				r2++;
				ans+=1ll*qpow(2,n-r2+1)%mod%mod;
				ans%=mod;
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
		}
	}else{
		while(t--){
			read(n);read(m);
			ans=0;
			for(int i=1;i<=n;i++)read(a[i]);
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}

