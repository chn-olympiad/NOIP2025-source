#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5005;
int a[N],dp[N][N],s[N],n,m,b[N];
int frc[N],pfrc[N];
int ksm(int x,int y=mod-2){
	int ans=1;
	while(y){
		if(y&1ll)(ans*=x)%=mod;
		(x*=x)%=mod;
		y>>=1ll;
	}
	return ans;
}
int pw(int x,int y){
	int ans=1;
	while(y){
		if(y&1ll)(ans*=x)%=mod;
		(x*=x)%=mod;
		y>>=1ll;
	}
	return ans;
}
int C(int x,int y){
	if(x<y||x<0||y<0)return 0;
	return frc[x]*pfrc[y]%mod*pfrc[x-y]%mod;
}
bool cmp(int a,int b){
	return a>b;
}
void sol(){
	map<int,int>cnt[N];
	cin>>n>>m;
	frc[0]=pfrc[0]=1;
	for(int i=1;i<=n;i++){
		frc[i]=frc[i-1]*i%mod;
		pfrc[i]=ksm(frc[i]);
	}
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)dp[i][j]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cnt[a[i]]++;
	}
	sort(a+1,a+n+1,cmp);
	n=unique(a+1,a+n+1,cmp)-a-1;
	s[n+1]=1;
	for(int i=n;i>=1;i--)s[i]=s[i+1]*pw(2,cnt[a[i]])%mod;
	int sum=0;
	for(int i=1,k=1;i<=n;i++){
		if(sum>=m)break;
		while(k<=n&&a[k]*2>a[i])k++;
		for(int j=0;j+i<=m;j++){
		}
		sum+=cnt[a[i]];
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)sol();
}