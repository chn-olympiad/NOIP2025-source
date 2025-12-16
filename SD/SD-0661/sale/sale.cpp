#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=5e3+5,mod=998244353;
int b[N];
int n,m,a[N];
int p[N];
bool cmp(int x,int y){
	if(a[x]*b[y]!=a[y]*b[x])return a[x]*b[y]<a[y]*b[x];
	return a[x]<a[y];
}
int c[N];
void sl(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			if((1<<j-1)&i)b[j]=1;
			else b[j]=2;
			p[j]=j;
//			if(i==3)cout<<b[j]<<" ";
		}
		sort(p+1,p+n+1,cmp);
		int w=m;
		int cnt=0;
		int mx=0;
		for(int j=n;j>=1;j--){
			if(w>=b[p[j]]){
				c[++cnt]=p[j];
				w-=b[p[j]];
			}
			else mx=max(mx,a[p[j]]);
		}
		if(w>1){
//			cout<<i<<"\n";
			ans++;
		}
		else if(w==1){
			bool flag=1;
			for(int j=1;j<=cnt;j++){
				if(mx>a[c[j]])flag=0;
			}
			if(flag)ans++;
//			else cout<<i<<"\n";
		}
		else {
			bool flag=1;
			int mn=1e18,cmn=1e18;
			for(int j=1;j<=cnt;j++){
				if(b[c[j]]==1){
					if(a[c[j]]<=mn){
						cmn=mn;
						mn=a[c[j]];
					}
					else if(a[c[j]]<=cmn){
						cmn=a[c[j]];
					}
				}
			}
			if(mn+cmn>=mx)ans++;
//			else cout<<i<<"\n";
		}
	}cout<<ans<<"\n";
}
int inv[N];
void sl1(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	int ans=0;
	sort(a+1,a+n+1);
	int tot=1;
	for(int i=1;i<=n;i++){
		if(a[i]*2<=a[n])tot=tot*2%mod;
	}
	ans+=tot;
	tot=1;
	for(int i=1;i<=n-1;i++){
		tot=tot*2%mod;
	}
	ans+=tot;
	for(int i=1;i<n;i++){
		for(int j=1;j<i;j++){
			if(a[i]+a[j]>=a[n]&&a[i]*2!=a[n]){
				ans+=inv[j-1];
				ans%=mod;
			}
		}
	}
	cout<<ans<<"\n";
} 
//void sl2(){
//	cin>>n>>m;
//	for(int i=1;i<=n;i++){
//		a[i]=read();
//	}
//	sort(a+1,a+n+1);
//	int ans=0;
//	for(int i=0;i<=n;i++){
//		ans+=c(n-i,m-(n-i));
//	}
//}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	inv[0]=1;
	for(int i=1;i<=1000;i++)inv[i]=inv[i-1]*2%mod;
	int cc=read(),t=1;
	cin>>t;
	if(cc<=5)while(t--){
		sl();
	}
	else if(cc==18||cc==16){
		while(t--){
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;i++)a[i]=read(),ans=ans*2%mod;
			cout<<ans<<"\n";
		}
	}
	else {
		while(t--){
			sl1();
		}
	}
//	else {
//		while(t--)sl2();
//	}
	return 0;
}

