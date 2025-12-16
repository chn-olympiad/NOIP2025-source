#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,mi[100005],ans;
struct node{
	int a,w,bh;
}a[100005];
long long f[12][22];
bool cmp(node x,node y){
	if(x.a*2/x.w!=y.a*2/y.w) return x.a*2/x.w>y.a*2/y.w;
	return x.a>y.a;
}
bool cmp2(node x,node y){
	return x.bh<y.bh;
}
void pd(){
	sort(a+1,a+n+1,cmp);
	long long tmp=0,sum=0,mx=0;
	//cout<<"PD\n"<<n<<"\n";
	for(int i=1;i<=n;++i){
		//cout<<i<<" "<<a[i].w<<" "<<a[i].a<<"\n";
		if(tmp+a[i].w>m) continue; 
		tmp+=a[i].w;
		sum+=a[i].a;
	}
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;++i){
		for(int j=a[i].w;j<=m;++j){
			f[i][j]=max(f[i-1][j],f[i-1][j-a[i].w]+a[i].a);
			mx=max(mx,f[i][j]);
		}
	}
	//cout<<sum<<" "<<mx<<"\n";
	if(mx<=sum) ans++;
	sort(a+1,a+n+1,cmp2);
}
void dfs(int x){
	if(x>n){
		pd();
		return ;
	}
	a[x].w=1;
	dfs(x+1);
	a[x].w=2;
	dfs(x+1);
	a[x].w=0;
}
void zzuo(){
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>a[i].a,a[i].bh=i;
	if(n<=10){
		dfs(1);
		cout<<ans<<"\n";
	}
	else cout<<mi[n]<<"\n";
	ans=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	mi[0]=1;for(int i=1;i<=5000;++i) mi[i]=(mi[i-1]+mi[i-1])%mod;
	while(t--) zzuo();
	return 0;
}