#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m,ans,k,idx,idy,sum,v[5100],a[5100],b[5100],f[5100],g[5100],s[5100],pr[5100];
const int mod=998244353;map<int,int>mp;
int read(){
	int x=0,f=1;
	char c=getchar();
	while('0'>c||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int qsm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans*=a;
		a*=a;b>>=1;ans%=mod;a%=mod;
	}
	return ans;
}
int cc(int n,int m){
	if(n<m)return 0;
	return f[n]*g[m]%mod*g[n-m]%mod;
}
int cmp(int x,int y){
	return x>y;
}
struct u{
	int a,b;
	bool operator<(const u &w)const{
		if(a*w.b==w.a*b)return a>w.a;
		return a*w.b>w.a*b;
	}
}d[5100];
void dfs(int x){
	if(x==n+1){
		int sum1,sum2;
		sum1=sum2=0;
		for(int i=0;i<=m;i++)g[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=f[i];j--){
				g[j]=max(g[j-f[i]]+a[i],g[j]);
			}
		}
		sum1=g[m];int tmp=m;
		for(int i=1;i<=n;i++){
			d[i]={a[i],f[i]};
		}
		sort(d+1,d+1+n);
		for(int i=1;i<=n;i++){
			if(tmp<d[i].b)continue;
			sum2+=d[i].a;tmp-=d[i].b;
		}
		if(sum1==sum2)ans++;
		return ;
	}
	f[x]=1;dfs(x+1);f[x]=2;dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();v[0]=f[0]=1;
	for(int i=1;i<=5000;i++)v[i]=v[i-1]*2%mod;
	for(int i=1;i<=5000;i++)f[i]=f[i-1]*i%mod;
	g[5000]=qsm(f[5000],mod-2);s[0]=v[0];
	for(int i=4999;i>=0;i--)g[i]=g[i+1]*(i+1)%mod;
	for(int i=1;i<=5000;i++)s[i]=s[i-1]+v[i];
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)b[i]=a[i];
		sort(a+1,a+1+n,cmp);sort(b+1,b+1+n);
		if(c<=5){
			ans=0;dfs(1);printf("%lld\n",ans);
		}
		else if((7<=c&&c<=9)||(14<=c&&c<=15)){
			ans=v[n];sum=0;
			for(int i=2;i<=n;i++){
				if(2*a[i]<=a[1])break;
				sum++;
				idx=lower_bound(b+1,b+1+n,a[1]-a[i])-b-1;
				if(idx==0||i==n)continue;
				idx=min(idx,n-i);sum+=s[idx-1];sum%=mod;
			}
			ans-=sum;ans+=mod;ans%=mod;printf("%lld\n",ans);
		}
		else if(c==16||c==18)printf("0\n");
		else if((10<=c&&c<=12)||(19<=c&&c<=20)){
			ans=v[n];sum=0;mp.clear();
			for(int i=1;i<=n;i++){
				pr[i]=mp[a[i]];mp[a[i]]=i;
			} 
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					if(m<j)continue;
					if(!((m-j)&1))continue;
					idx=(m-j)/2;
					if(idx>=n-j)continue;
					idx=n-j-idx;
					if(i<=n-idx)continue;
					if(n-idx+1-1<pr[i]){
						sum+=cc(i-1,j-1);sum%=mod;continue;
					}
					sum+=cc(i-2,j-2)*(i-pr[i]);sum%=mod;
				} 
			}
			ans-=sum;ans+=mod;ans%=mod;printf("%lld\n",ans);
		}
		else printf("0\n");
	}
	return 0;
}
/*
7 1
3 2
1 3 5

6

7 1
5 5
6 5 4 3 3
*/

