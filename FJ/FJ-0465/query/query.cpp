#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const int M=3005;
typedef long long ll;
typedef unsigned long long ull;
const ll INF=1e18;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
int n,a[N],q;
ll sum[N],mx[M][M],mxx[N][35];
void solve(){
	for(int i=1;i<=n;i++){
		mx[i][i]=sum[i];
		for(int j=i+1;j<=n;j++) mx[i][j]=max(mx[i][j-1],sum[j]);
	}
	//for(int i=1;i<=n;i++,cout<<endl) for(int j=i;j<=n;j++) cout<<mx[i][j]<<" ";
	scanf("%d",&q); 
	while(q--){
		int l,r;scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll res=-INF;
			for(int j=max(i-r,0);j<=min(i-1,n-l);j++) res=max(res,mx[max(j+l,i)][min(j+r,n)]-sum[j]);
			//cout<<i<<" : "<<res<<endl;
			ans^=(((ull)res)*((ull)i));
		}
		printf("%llu\n",ans);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	if(n<=3000) solve();
	return 0;
}

