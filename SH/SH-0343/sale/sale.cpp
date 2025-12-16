#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m,ans;
double a[6000],dp[6000];
int read(){
	char c=getchar();
	int f=1,rp=0;
	while(c<'0' or c>'9'){
		f=-f;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		rp=rp*10+c-'0';
		c=getchar();
	}
	return rp;
}
struct node{
	double pre,bi;
	double w;
}b[6000];
bool cmp(node x,node y){
	if(x.bi==y.bi)return x.pre>y.pre;
	return x.bi>y.bi;
}
bool judge(int way){
	for(int i=1;i<=n;i++)b[i].pre=a[i],b[i].w=1,b[i].bi=0;
	memset(dp,0,sizeof(dp));
	int i=1;
	while(way!=0){
		if(way%2==1)b[i].w=2;
		i++;
		way/=2;
	}
	for(int i=1;i<=n;i++)b[i].bi=b[i].pre/b[i].w;
	sort(b+1,b+1+n,cmp);
	int now=m,cnt=0;
	for(int i=1;i<=n;i++){
		if(now>=b[i].w)now-=b[i].w,cnt+=b[i].pre;
		else continue;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i].w;j--){
			dp[j]=max(dp[j],dp[j-(int)b[i].w]+b[i].pre);
		}
	}
	if(cnt>=dp[m])return true;
	return false;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=0;i<pow(2,n);i++){
			if(judge(i))ans++;
		}
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
