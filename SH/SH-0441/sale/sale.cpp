//2^n*mn,20pts
//A,4pts
//m==2n-1,4pts
//m==2n-2,4pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,t,n,m,a[N],w[N],f[N];
int ans,now;
struct str{
	int a,w,xj;
}ts[N];
bool cmp(str a,str b){
	if(a.xj>b.xj) return 1;
	if(a.xj<b.xj) return 0;
	if(a.a>b.a) return 1;
	return 0;
}
void check(){
	int cnt1=0,cnt2=0;  //价，收益 
	for(int i=1;i<=n;++i) ts[i]=(str){a[i],w[i],a[i]/w[i]*2};
	sort(ts+1,ts+n+1,cmp);
	for(int i=1;i<=n;++i){
		if(cnt1+ts[i].w<=m){
			cnt1+=ts[i].w; cnt2+=ts[i].a;
		}
	}
	for(int i=0;i<=m;++i)
		f[i]=0;
	for(int i=1;i<=n;++i){
		for(int j=m;j>=0;--j){
			if(j>=w[i]) f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	if(cnt2==f[m]) ans=ans+1%mod;
}
void dfs(int x){
	if(x==n+1) {check(); return;}
	w[x]=1; dfs(x+1);
	w[x]=2; dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;++i) scanf("%d",a+i);
			for(int i=1;i<=n;++i) ans*=2,ans%=mod;
			cout<<ans;
		}
	}
	else{
		while(t--){
			ans=0; now=0;
			cin>>n>>m;
			for(int i=1;i<=n;++i) scanf("%d",a+i);
			if(m==2*n-1){
				ans=1;
				for(int i=1;i<=n;++i) ans*=2,ans%=mod;
				cout<<ans<<endl;
			}
			else if(m==2*n-2){
				ans=1;
				int min0=1e9,min1=1e9;
				//如果仅一个1，需要讨论 
				for(int i=1;i<=n;++i) ans*=2,ans%=mod;
				for(int i=1;i<=n;++i){
					if(a[i]<min0) min1=min0,min0=a[i];
					else if(a[i]<min1) min1=a[i];
				}
				if(min0<min1&&min0*2>min1) ans--;
				ans=(ans+mod)%mod;
				cout<<ans<<endl;
			}
			else if(n<=40){
				dfs(1);
				cout<<ans<<endl;
			}
			else cout<<"\n";
		}
	}
	return 0;
}
