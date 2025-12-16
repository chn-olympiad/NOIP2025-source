#include<bits/stdc++.h>
using namespace std;
const int N=5e4+1,MOD=998244353;
int c,t,n,m,a[N],w[N],dp[N<<1],ans;
struct node{
	int a,w,cnt;
}can[N];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w){
		if(x.a==y.a)	return x.cnt<y.cnt;
		return x.a>y.a;
	}
	return x.a*y.w>y.a*x.w;
}
int main(){
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)	cin>>a[i];
		for(int is=0;is<=n;is++){
			for(int i=1;i<=is;i++)	w[i]=1;
			for(int i=is+1;i<=n;i++)	w[i]=2;
			do{
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++)	can[i]={a[i],w[i],i};
				for(int i=1;i<=n;i++)
					for(int j=m;j>=w[i];j--)
						dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
				sort(can+1,can+n+1,cmp);
				int tmp=m,comp=0;
				for(int i=1;i<=n&&tmp>=can[i].w;tmp-=can[i++].w)
					comp+=can[i].a;
				if(dp[m]==comp)	ans++;
			}while(next_permutation(w+1,w+n+1));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
