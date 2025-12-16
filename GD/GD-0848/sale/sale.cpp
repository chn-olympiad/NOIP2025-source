#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5010,mod=998244353;
const int M=1e6;
int n,m;
struct node{
	int a,id;
	int cost;
	double b;
}num[N];
ll dp[N];

ll ans=0; 
ll f[N],g[N];

ll add(ll x,ll y){
	return (x+y)%mod;
}

ll mul(ll x,ll y){
	return x*y%mod;
}

ll bue(ll x,ll y){
	return (x-y+mod)%mod;
}

bool cmp(node x,node y){
	if(x.b!=y.b )  return x.b>y.b;
	if(x.a!=y.a)   return x.a>y.a;
	else           return x.id<y.id;
}

void init(){
	ans=0;
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
}

void bl(){
	for(int mask=0;mask<(1<<n);mask++){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			num[i].b=num[i].a;
			if((mask>>(i-1))&1){
				num[i].b/=2;
				num[i].cost=2;
			}
			else num[i].cost=1;
		}
		sort(num+1,num+1+n,cmp);
		ll res=m,len=0;
		for(int i=1;i<=n;i++){
			if(res>=num[i].cost){
				res-=num[i].cost;
				len+=num[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=num[i].cost;j--){
				dp[j]=max(dp[j],dp[j-num[i].cost]+num[i].a);
			}
		}
		if(len==dp[m]){
			ans++;
		}
		//cout<<dp[m]<<" "<<len<<endl;
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		init();
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>num[i].a;
			num[i].id=i; 
		}
		if(n<=30){
			bl();
			cout<<ans%mod<<endl;
			return 0;
		}
	}
}
