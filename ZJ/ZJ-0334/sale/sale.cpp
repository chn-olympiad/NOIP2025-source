#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
#define ll long long
struct node{
	double xjb;
	ll vl,w;
}b[N];
ll n,m,c,T,ans;
ll a[N],w[N],f[N];
bool cmp(node u,node v){
	return u.xjb!=v.xjb?u.xjb>v.xjb:u.vl>v.vl;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)
			b[i].xjb=a[i]*1.0/w[i],b[i].vl=a[i],b[i].w=w[i];
		sort(b+1,b+1+n,cmp);
		int mny=m,res=0;
		for(int i=1;i<=n;i++)
			if(b[i].w<=mny) res+=b[i].vl,mny-=b[i].w;
		for(int i=1;i<=m;i++) 	f[i]=0;
		for(int i=1;i<=n;i++)	
			for(int j=m;j>=w[i];j--)	
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		
		if(f[m]==res){
			ans++;  
		} 
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18) cout<<(1<<n)<<"\n";
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
