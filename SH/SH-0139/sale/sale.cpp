#include<bits/stdc++.h>
#define N 1009
#define int long long
#define mod 998244353
using namespace std;
int cc,t,a[N],c[N];
int mmin(int x,int y){return x<y?x:y;}
int qpow(int x,int y){
	if(y==1)return x;
	if(y==0)return 1;
	int r=qpow(x,y/2);
	return (y%2==1?(((r*r)%mod)*x)%mod:(r*r)%mod);
}
int tmp[N];
void initc(int n){
	for(int x=1;x<=n;x++){
		for(int i=1;i<=n;i++)tmp[i]=i;
		for(int i=1;i<=x;i++){
			int now=n-x+1;
			while(tmp[now]%i!=0)now++;
			tmp[now]/=i;
		}
		c[x]=1;
		for(int i=n-x+1;i<=n;i++){
			c[x]*=tmp[i],c[x]%=mod;
		}
	}
}
void solveA(){
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		int ans=qpow(2,n);
		if(m==1)ans=(ans+mod-1)%mod;
		cout<<ans<<endl;
	}
}
void solveC(){
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		int ans=qpow(2,n);
		if(m==1)ans=(ans+mod-1)%mod;
		if(a[1]*2>a[2]&&a[1]<a[2])ans=(ans+mod-1)%mod;
		cout<<ans<<endl;
	}
}
void solveB(){
	while(t--){
		int n,m,ans=0;
		cin>>n>>m;
		initc(n);
//		for(int i=1;i<=20;i++)cout<<c[i]<<' ';
		for(int i=1;i<=n;i++)cin>>a[i];
		if(m%2==1){
			ans=qpow(2,n);
			for(int i=2;i<=mmin(m,2*n-m);i+=2){
				ans-=c[i],ans=(ans+mod)%mod;
			}
		}
		else{
			ans=qpow(2,n);
			for(int i=1;i<=mmin(m,2*n-m);i+=2){
				ans-=c[i],ans=(ans+mod)%mod;
			}
		}
		if(m==1)ans=(ans+mod-1)%mod;
		cout<<ans<<endl;
	}
}
void solve2(){
	while(t--){
		int n,m,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		for(int i=2;i<=n;i++){
			if(a[i]*2>a[1])
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]>=a[1])ans+=qpow(2,n-j),ans%=mod;
				}
			else ans+=qpow(2,n-i),ans%=mod;
		}
		ans+=qpow(2,n-1),ans%=mod;
		cout<<(ans+1)%mod<<endl;
	}
}
void solveBF(){
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>cc>>t;
	if(cc==18||cc==16)solveA();
	else if(cc==10||cc==11||cc==12||cc==19||cc==20)solveB();
	else if(cc==7||cc==8||cc==9||cc==14||cc==15)solve2();
	else if(cc==17)solveC();
	else solveBF();
	return 0;
}

