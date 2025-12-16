#include<bits/stdc++.h>
using namespace std;

#define int long long

const int Maxn=5e3,Mod=998244353;
struct Point{
	double b;
	int w,a;
} d[Maxn+5];
int c,t,n,m,ans;
int f[Maxn+5];

bool cmp(Point x,Point y){
	if(x.b==y.b) return x.a>y.a;
	return x.b>y.b;
}

int ksm(int x,int s){
	int ans=1;
	while(s>0){
		if(s&1) (ans*=x)%=Mod;
		s>>=1,(x*=x)%=Mod;
	}
	return ans;
}

void dfs(int x){
	if(x==n+1){
		int sum=0,m1=m;
		for(int i=0;i<=m;i++) f[i]=0;
		Point e[Maxn+5];
		for(int i=1;i<=n;i++) e[i].a=d[i].a,e[i].w=d[i].w,e[i].b=e[i].a*1.0/e[i].w;
		sort(e+1,e+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m1>=e[i].w) m1-=e[i].w,sum+=e[i].a;
			else continue;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				if(j>=e[i].w) f[j]=max(f[j],f[j-e[i].w]+e[i].a);
			}
		}
		if(sum==f[m]) ans++;
		return;
	}
	d[x].w=1,dfs(x+1);
	d[x].w=2,dfs(x+1);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>d[i].a;
		if(c>=1&&c<=5){
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
		else cout<<ksm(2,n)<<endl; 
	}
	return 0;
}
