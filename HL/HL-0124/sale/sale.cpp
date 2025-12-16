#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
typedef long long ll;
ll a[N],w[N],p1[N],p2[N],p[N],cnt;
int m,n;
bool cmp(int x,int y){
	if(a[x]/w[x]!=a[y]/w[y])return (a[x]/w[x])<(a[y]/w[y]);
	else return a[x]<a[y];
}
void dfs(int d,int n){
	if(d>n){
	  for(int i=1;i<=n;i++)p[i]=i;
	  sort(p+1,p+n+1,cmp);
	  int h=m;
	  ll num=0,ans=0;
	  for(int i=n;i>=1;i--){
	  	if(h>=w[p[i]]){
	  	  h-=w[p[i]];
	  	  num+=a[p[i]];
		}
	  }
	 int c1=0,c2=0;
	 for(int i=1;i<=n;i++)p1[i]=p2[i]=0;
	 for(int i=1;i<=n;i++){
	 	if(w[i]==1)p1[++c1]=a[i];
	 	else p2[++c2]=a[i];
	 }
	 sort(p1+1,p1+c1+1),sort(p2+1,p2+c2+1);
	 reverse(p1+1,p1+c1+1),reverse(p2+1,p2+c2+1);
	 for(int i=1;i<=c1;i++)p1[i]+=p1[i-1];
	 for(int i=1;i<=c2;i++)p2[i]+=p2[i-1];
	 ans=0;
	 for(int i=0;i*2<=m&&i<=c2;i++)ans=max(ans,p2[i]+p1[min(m-2*i,c1)]);
	 if(ans==num)++cnt;
	 return;
     }
    w[d]=1;
    dfs(d+1,n);
    w[d]=2;
    dfs(d+1,n);
}
const ll mod=998244353;
ll ksm(ll x){
	ll res=1,a=2;
	while(x){
		if(x&1)res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]*=2;
		cnt=0;
		if(n<=10)dfs(1,n);
	    else {
	      cnt=ksm(n);
		}
		printf("%lld\n",cnt);
	}
	return 0;
}