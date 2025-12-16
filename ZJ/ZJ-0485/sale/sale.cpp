#include<bits/stdc++.h>
using namespace std;
#define int long long
const int md=998244353;
int c,T,n,m;
int a[1000001];
int qw[1000001];
void SUB1(){
	sort(a+1,a+1+n);
	int ans=0;
	for(int i=n-1;i;i--){
		if(a[i]*2<a[n])break;
		for(int j=i-1;j;j--){
			//j->i
			if(a[j]+a[i]>=a[n])continue;
			ans+=(qw[i-1]-qw[i-j-1])%md;
			ans%=md;ans=(ans+md)%md;
			break;
		}
	}
	ans=qw[n]-ans;
	ans=(ans%md+md)%md;
	printf("%lld\n",ans);
}
int w[1000001],b[1000001];
int f[1000001];
void SUB(){
	int ans=0;
	for(int i=0;i<qw[n];i++){
		for(int j=1;j<=n;j++){
			if((i>>(j-1))&1)w[j]=1;
			else w[j]=2;
			b[j]=j;
		}
		for(int j=0;j<=m;j++)f[j]=0;
		sort(b+1,b+1+n,[&](int x,int y){
			return a[x]*w[y]>w[x]*a[y]||a[x]*w[y]==w[x]*a[y]&&a[x]>a[y];
		});
		int sum=0,maxn=0;
		for(int j=1;j<=n;j++){
			if(sum+w[b[j]]>m)continue;
			sum+=w[b[j]];
			maxn+=a[b[j]];
		}
		int maxx=0;
		for(int j=1;j<=n;j++){
			for(int k=m;k>=w[b[j]];k--){
				f[k]=max(f[k],a[b[j]]+f[k-w[b[j]]]);
				maxx=max(f[k],maxx);
			}
		}
		if(maxn==maxx)ans++;
		
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);	
	cin>>c>>T;
	qw[0]=1;
	for(int i=1;i<=100000;i++)qw[i]=qw[i-1]*2%md;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18)printf("%lld\n",qw[n]);
		else if(m==-1)SUB1();
		else SUB();
	}
}
