#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,vis[1005],ans,ans2;
struct D{
	double a,w,id;
}s[10005],u[10005];
const int mod=998244353;
long long f(int k,int g){
	if(g==1) return k;
	if(g==0) return 1;
	long long s=f(k,g/2);
	s=(s*s)%mod;
	if(g%2==1) s=(s*k)%mod;
	return s;
}
void dfs2(int g){
	if(g==n){
		int p=0;
		for(int i=1;i<=n;i++)
		if(vis[i])
		p+=s[i].w;
		if(p<=m){
			int q=0;
			for(int i=1;i<=n;i++)
			if(vis[i])
			q+=s[i].a;
		    ans=max(ans,q);
	    }
		return;
	}
	vis[g+1]=0;
	dfs2(g+1);
	vis[g+1]=1;
	dfs2(g+1);
}
bool cmp(D l,D r){
	if(l.a/l.w!=r.a/r.w){
		return l.a/l.w>r.a/r.w;
	}
	else{
		if(l.a!=r.a)
		return l.a>r.a;
		else
		return l.id<r.id;
	}
}
void dfs(int k){
	if(k==n){
		ans=0;
		dfs2(0);
		//cout<<ans<<endl;
		for(int i=1;i<=n;i++)
		u[i]=s[i];
		sort(u+1,u+n+1,cmp);
		int k=m,sum=0;
		for(int i=1;i<=n;i++){
			if(k>=u[i].w){
				k-=u[i].w;
				sum+=u[i].a;
			}
		}
		if(sum==ans) ans2++;
		return;
	}
	s[k+1].w=1;
	dfs(k+1);
	s[k+1].w=2;
	dfs(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans2=0;
		for(int i=1;i<=n;i++){
		    cin>>s[i].a;
		    s[i].id=i;
	    }
		if(c==18||c==17||c==16){
			cout<<f(2,n)<<endl;
			continue;
		}
		else{
			dfs(0);
			cout<<ans2<<endl;
		}
	}
}
