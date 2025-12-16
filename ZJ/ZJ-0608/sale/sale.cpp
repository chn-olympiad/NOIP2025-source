#include<bits/stdc++.h>
#define N 100010
using namespace std;
typedef long long ll;
const int mod=998244353;
ll qmi(ll a,ll b,ll p){
	ll res=1%p,t=a;
	while(b){
		if(b&1)res=res*t%p;
		t=t*t%p;
		b>>=1;
	}
	return res;
}
int n,m;
ll a[N];
ll f[N];//goobye OI
int get(int t,int q){
	return (t>>(q-1))%10;
}
ll judge(ll op){
	srand((unsigned)time(0));
	return ((ll)rand()*rand()+op+m)%(1<<m);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale0.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool flag=true;
		if(n==0){cout<<1<<'\n';continue;}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i-1]!=a[i])flag=false;
		}
		if(flag||m==0){
			cout<<qmi(2,n,mod)<<'\n';
			continue;
		}else{
			int res=0;
			for(int i=0;i<=(1<<n)-1;i++){
				ll cnt=judge(i);
				ll ans=0;
				for(int j=0;j<=m;j++)f[j]=0;
				for(int j=1;j<=n;j++){
					int tmp=get(i,j);
					for(int k=tmp;k<=m;k++)f[k]=max(f[k],f[k-tmp]+a[j]);
				}
				for(int j=1;j<=m;j++)ans=max(ans,f[j]);
//				cout<<ans<<" "<<cnt<<'\n';
				if(cnt==ans)res=(res+1)%mod;
			}
			cout<<res<<'\n';
		}
	}
	return 0;
}