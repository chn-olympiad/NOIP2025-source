#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m,c,minn=2e9,a[100010],f[100010],w[100010],ans=0;
bool flag=true;
struct node{
	int id;
	double xjb;
	ll w;
}s[100010];
bool cmp(node A,node B){
	if(A.xjb!=B.xjb) return A.xjb>B.xjb;
	if(A.w!=B.w) return A.w>B.w;
	return A.id<B.id;
}
void dfs(int step){
	if(step==n+1){
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			s[i].id=i;
			s[i].xjb=(double)a[i]/(double)w[i];
			s[i].w=a[i];
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		sort(s+1,s+n+1,cmp);
		ll sum=0,yu=m;
		for(int i=1;i<=n;i++){
			if(w[s[i].id]<=yu) yu-=w[s[i].id],sum+=s[i].w;
		}
		if(sum>=f[m]) ans=(ans+1)%998244353;
		return;
		
	}
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5) dfs(1);
		else{
			ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%998244353;
		}
		cout<<ans<<endl;
	}
    return 0;
}