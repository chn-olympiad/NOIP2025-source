#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define frep1(i,s,t) for(int i=s;i>t;i--)
#define pb push_back
#define set(ai,aa) memset(ai,aa,sizeof(ai))
using namespace std;
const int N=5e4+5,mod=998244353;
int c,t,n,m,ai[N],mx,bi[N],f[N],a,sm,k,ans;
struct node{
	int x,y;
}vi[N];
bool cmp(node a,node b){
	return ((a.x*b.y==b.x*a.y)?(a.y>=b.y):(a.x*b.y>b.x*a.y));
}
int md(int x){return (x+mod)%mod;}
void dfs(int x){
	if(x>n){
		a=m;sm=0;k=-1e9;
		rep(i,0,m)f[i]=-1e9;
		f[0]=0;
		rep(i,1,n){
			vi[i]=node{ai[i],bi[i]};
			frep(j,m,bi[i])f[j]=max(f[j],f[j-bi[i]]+ai[i]);
		}
		rep(i,0,m)k=max(k,f[i]);
		sort(vi+1,vi+1+n,cmp);
		rep(i,1,n)if(a>=vi[i].y)sm+=vi[i].x,a-=vi[i].y;
		if(k==sm)ans++,ans=md(ans);
		return;
	}
	bi[x]=1;
	dfs(x+1);
	bi[x]=2;
	dfs(x+1);
}
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=md(res*x);
		x=md(x*x);
		y>>=1;
	}return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mx=-1e9;ans=0;
		cin>>n>>m;
		rep(i,1,n)cin>>ai[i],mx=max(mx,ai[i]);
		sort(ai+1,ai+1+n);
		if(c<=5){
			dfs(1);
			cout<<ans<<endl;
		}
		if(c==16||c==18){
			cout<<ksm(2,n)<<endl;
		}
		if(c==17){
			ans=md(ksm(2,n)-n);
			sort(ai+1,ai+1+n);
			if(n==1){cout<<2<<endl;continue;}
			if(ai[1]*2<=ai[1+1])ans++;
			else if(ai[1+1]==ai[1])ans++;
			ans+=n-1;
			cout<<ans<<endl;
		}
		if((c>=7&&c<=9)||(c>=14&&c<=15)){
			ans=ksm(2,n);
			sort(ai+1,ai+1+n);
			rep1(i,1,n){
				if(ai[i]*2<=ai[n])continue;
				ans=md(ans-1);
				rep1(j,1,i)if(ai[i]+ai[j]<ai[n])ans=md(ans-ksm(2,j-1));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
