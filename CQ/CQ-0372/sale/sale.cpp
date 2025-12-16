#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1010,mod=998244353;
inline int ksm(int a,int k){
	int ans=1;
	while(k){
		if(k&1)ans=ans*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return ans;
}
int n,m,a[N],b[N],tt[N];
bool cmp1(int x,int y){
	if(a[x]*b[y]!=a[y]*b[x])return a[x]*b[y]>a[y]*b[x];
	else if(a[x]!=a[y])return a[x]>a[y];
	else return x<y;
}
int f[N][N],ans=0;
void dfs1(int now){
	if(now==n+1){
		for(int i=1;i<=n;i++)tt[i]=i;
		sort(tt+1,tt+1+n,cmp1);
		int sum=0,num=m;
		for(int i=1;i<=n;i++){
			if(num>=b[tt[i]])sum+=a[tt[i]],num-=b[tt[i]];
		}
		for(int i=0;i<=n;i++)for(int j=0;j<=m;j++)f[i][j]=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<b[i];j++)f[i][j]=f[i-1][j];
			for(int j=b[i];j<=m;j++){
				f[i][j]=max(f[i-1][j],f[i-1][j-b[i]]+a[i]);
			}
		}
		int maxn=0;
		for(int i=1;i<=n;i++)maxn=max(maxn,f[i][m]);
		if(maxn==sum)ans++;
		return;
	}
	b[now]=1;
	dfs1(now+1);
	b[now]=2;
	dfs1(now+1);
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int Type,T;
	cin>>Type>>T;
	while(T--){
		cin>>n>>m;
		if(Type>=1&&Type<=5){
			ans=0;
			for(int i=1;i<=n;i++)cin>>a[i];
			dfs1(1);
			cout<<ans<<"\n";
		}
		else if(Type==16||Type==17||Type==18){
			for(int i=1;i<=n;i++)cin>>a[i];
			int ans=ksm(2,n);
			cout<<ans<<"\n";
		}
		else if(!Type||(Type>=7&&Type<=9)||(Type>=14&&Type<=15)){
			for(int i=1;i<=n;i++)cin>>a[i];
			sort(a+1,a+1+n);
			int ans=0;
			for(int i=1;i<=n;i++){
				if(a[i]<a[n])continue;
				int l=1,r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(a[mid]*2<=a[i])l=mid;
					else r=mid-1;
				}
				ans=(ans+ksm(2,l))%mod;
			}
			for(int i=1;i<n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]*2<=a[n])continue;
					int l=1,r=n;
					while(l<r){
						int mid=(l+r+1)>>1;
						if(a[mid]<a[i]*2)l=mid;
						else r=mid-1;
					}
					if(l>j)l--;
					if(l>i)l--;
					ans=(ans+ksm(2,l))%mod;
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
