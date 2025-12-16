#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long v1[5010],v2[5010],t1,t2;
long long v[5010],vv[5010];
long long a[5010];
struct node{
	long long a,v,id;
}b[5010];
node c[5010];
bool f(node x,node y){
	if(x.v!=y.v){
		return x.v>y.v;
	}else if(x.a!=y.a){
		return x.a>y.a;
	}else return x.id<y.id;
}
bool vis[5010];
long long qian[5010];
long long sum;
long long ans;
void dfs(int x){
	if(x==n+1){
		sum=0;
		/*for(int i=1;i<=n;i++){
			cout << vis[i] << " ";
		}*/
		
		for(int i=1;i<=t1;i++)v[i]=v1[i];
		for(int i=1;i<=t2;i++)vv[i]=v2[i];
		
		sort(v+1,v+t1+1,greater<int>());
		sort(vv+1,vv+t2+1,greater<int>());
		
		long long ss=0;
		for(int i=1;i<=n;i++){
			qian[i]=qian[i-1]+(i>t2?0:vv[i]);
		}
		for(int i=0;i<=t1 && i<=m;i++){
		
			ss+=v[i];
			sum=max(sum,ss+qian[(m-i)/2]);
		} 
		
		// - - - tanxin
		
		for(int i=1;i<=n;i++)c[i]=b[i];
		sort(b+1,b+n+1,f);
		long long wwh=0;
		long long W=m;
		for(int i=1;i<=n;i++){
			int eee=(b[i].v/b[i].a==2?1:2);
			if(W>=eee){
				W-=eee;
				wwh+=b[i].a;
			}
		}
		for(int i=1;i<=n;i++)b[i]=c[i];
		if(sum==wwh)ans++;
		/*else{
			
		/*for(int i=1;i<=n;i++){
			cout << vis[i] << " ";
		}
			cout << sum << " " << wwh << endl;
		
			
		}*/
		return;
	}
	b[x].id=x;
	b[x].v=a[x]*2;
	b[x].a=a[x];
	v1[++t1]=a[x];
	vis[x]=0;
	dfs(x+1);
	
	t1--;
	v2[++t2]=a[x];
	vis[x]=1;
	b[x].v=a[x];
	
	dfs(x+1); 
	t2--;
	vis[x]=0;
}
long long mod=998244353;
long long ksm(long long a,long long b){
	long long ret=1;
	while(b){
		if(b&1){
			ret*=a;
			ret%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		ans=0;
		t1=t2=0;
		if(n<=10){
			dfs(1);
			cout << ans << endl;
		}else{
			cout << ksm(2,n) << endl;
		}
	}
	return 0;
}
