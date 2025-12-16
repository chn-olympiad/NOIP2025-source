#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005;
const int mod=998244353;
int c,_;
int n,m;
int a[N];
struct Node{
	int a,b,c;
}p[N];
int pw[N];
ll dp[N];
int ans;
void chk(int i){
	for(int j=1;j<=n;j++) p[j].a=a[j];
	for(int j=1;j<=n;j++) 
		if(i&(1<<(j-1))) p[j].b=1,p[j].c=p[j].a*2;
		else p[j].b=2,p[j].c=p[j].a;
	sort(p+1,p+n+1,[&](Node A,Node B){return A.c==B.c?A.a>B.a:A.c>B.c;});
	for(int j=0;j<=m;j++) dp[j]=0;
	for(int j=1;j<=n;j++){
		for(int k=m;k>=p[j].b;k--)
			dp[k]=max(dp[k],dp[k-p[j].b]+p[j].a);
	}
	ll sum=0; int c=m;
	for(int j=1;j<=n;j++)
		if(c>=p[j].b) sum+=p[j].a,c-=p[j].b;  
	if(sum^dp[m]) ++ans; 
}
void Solve(){
	scanf("%d%d",&n,&m); ans=0;
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	sort(a+1,a+n+1);
	if(a[1]==a[n]) return printf("%d\n",pw[n]),void();
	if(m==2*n-1) chk(1);
	else for(int i=0;i<(1<<n);i++) chk(i); 
	ans=(pw[n]-ans+mod)%mod;
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=(pw[i-1]<<1)%mod;
	scanf("%d%d",&c,&_);
	while(_--) Solve();
	return 0;
}
