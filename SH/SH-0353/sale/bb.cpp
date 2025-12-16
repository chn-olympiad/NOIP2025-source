#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,T;
int n,m,ans;
int a[5010];
int jc[5010],ny[5010];
int pp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int C(int x,int y){
	if(x<0||y<0||x-y<0) return 0;
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
int calc(int x,int y,int z){
	int cnt1=0,cnt2=0;
	for(int i=1;i<=n;i++){
		if(i==x||i==y||i==z) continue;
		if(i>x) cnt1++;
		else if(i>y) cnt2++;
	}
	int res1=0;
	for(int i=0;i<=cnt1;i++){
		res1=(res1+C(cnt1,i)*C(cnt1+cnt2-i,m-2-i*2)%mod)%mod;
	}
	int le=n-3+(z==0)-cnt1-cnt2-(y-z-1);
	//cout<<le<<" "<<cnt1<<"le\n";
	return res1*pp(2,le)%mod;
}
void init(){
	jc[0]=ny[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod; 
		ny[i]=ny[i-1]*pp(i,mod-2)%mod;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	init();
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=0;k<j;k++){
					//cout<<i<<" "<<j<<" "<<k<<'\n';
					//if(a[j]==a[j-1]||(k!=0&&a[k]==a[k-1])) continue;
					if(a[j]*2>a[i]&&a[k]*2<a[i]&&(a[j]+a[k])<a[i]){
						ans=(ans+calc(i,j,k))%mod;
						cout<<i<<" "<<j<<" "<<k<<" "<<calc(i,j,k)<<'\n';
					}
				}
			}
		}
		cout<<(pp(2,n)-ans+mod)%mod<<'\n';
	}
}
