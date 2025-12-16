#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
const ll N=5009;
ll g,t,n,m,a[N],ans;
struct Node{
	int p,w;
}b[N],c[N];
ll f[N];
bool cmp(const Node&a,const Node&b){
	return a.p*b.w>a.w*b.p||(a.p*b.w==a.w*b.p&&a.p>b.p);
}
void dfs(int u,int w){
	b[u].w=w;
	if(u==n){
		ll k=m;
		ll cnt=0;
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--) f[j]=max(f[j],f[j-b[i].w]+b[i].p);
		}
		for(int i=1;i<=n;i++){
			c[i].p=b[i].p;
			c[i].w=b[i].w;
		}
		//for(int i=1;i<=n;i++) cout<<b[i].w<<" ";
		//cout<<endl;
		sort(c+1,c+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(k>=c[i].w){
				k-=c[i].w;
				cnt+=c[i].p;
			}
		}
		//for(int i=1;i<=n;i++) cout<<c[i].w<<" ";
		//cout<<":::";
		//cout<<cnt<<" "<<f[m]<<endl;
		if(cnt==f[m]){
			ans=(ans+1)%MOD;
		}
		return ;
	}
	dfs(u+1,1);
	dfs(u+1,2);
}
void solve_BF(){
	ans=0;
	for(int i=1;i<=n;i++){
		b[i].p=a[i];
	}
	dfs(1,1);
	dfs(1,2);
	cout<<ans<<endl;
}
void solveA(){
	ans=1;
	for(int i=1;i<=n;i++){
		ans=(ans*2)%MOD;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>g>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(g==18) solveA();
		else if(n<=10) solve_BF();
	}
	return 0;
}
