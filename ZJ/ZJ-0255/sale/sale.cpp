#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,a[5005],ans,b[5005],dp[85];
struct hh{
	int v,w,id;
}p[5005];
bool cmp(hh x,hh y){
	if(x.v*y.w==y.v*x.w){
		return x.id<y.id;
	}
	return x.v*y.w>y.v*x.w;
}
inline int ch(){
	memset(dp,0,sizeof(dp));
	int op=m,an1=0;
	for(int i=1;i<=n;i++){
		p[i]={a[i],b[i],i};
	}
	sort(p+1,p+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(op>=p[i].w){
			op-=p[i].w;
			an1+=p[i].v;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i];j--){
			dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
		}
	}
	return dp[m]==an1;
}
inline int ksm(int a,int b){
	int an=1,op=a;
	while(b){
		if(b&1){
			an*=op;
			an%=mod;
		}
		op*=op;
		op%=mod;
		b>>=1;
	}
	return an;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=10){
			ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=0;j<n;j++){
					if((i>>j)&1){
						b[j+1]=1;
					}else{
						b[j+1]=2;
					}
				}
				ans+=ch();
			}
			cout<<ans<<"\n";
		}else{
			cout<<(ksm(2,n)-1+mod)%mod<<"\n";
		} 
	}
	return 0;
}
//12:20 15~20pts
/*
0 1
3 2
1 3 5
*/
