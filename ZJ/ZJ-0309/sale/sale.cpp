#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
int c,T;
int n,m,a[N],k[N],p[N],s[N];
int inv[N];
int qpow(int a,int b){
	a%=mod;
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}return ans;
}
int C(int x,int y){
	return inv[y]*qpow(inv[y-x],mod-2)%mod*qpow(inv[x],mod-2)%mod;
}
int sum=0;
struct node{
	int a,w;
}b[N],cc[N];
bool cmp(node a,node b){
	return a.a*(3-a.w)>b.a*(3-b.w);
}
void check(){
	for(int i=1;i<=n;i++)cc[i]=b[i];
	sort(cc+1,cc+n+1,cmp);
	int ans1=0,ans2=0,c=m,d=m;
	for(int i=1;i<=n;i++){
		if(d>=cc[i].w)ans2+=cc[i].a,d-=cc[i].w;
		if(c>=b[i].w)ans1+=b[i].a,c-=b[i].w;
	}
	sum+=(ans2>=ans1);
}
void f(int x){
	if(x==n+1){
		check();
		return;
	}
	b[x]={a[x],1};
	f(x+1);
	b[x]={a[x],2};
	f(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	inv[0]=1;
	for(int i=1;i<=5000;i++)inv[i]=inv[i-1]*i%mod;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		for(int i=1;i<=n;i++){
			k[i]=0;
			p[i]=i;
			for(int j=i;j<=n;j++){
				if(a[j]>a[i]/2)k[i]=j,s[j]=1;
				if(a[j]==a[i])p[i]=j;
			}
		}
		if((c>=7&&c<=9)||(c>=14&&c<=15)){
			int ans=(qpow(2,p[1])-1+mod)%mod*qpow(2,n-p[1])%mod;
			ans=(ans+(qpow(2,k[1]-p[1])-1+mod)%mod*qpow(2,n-k[1])%mod)%mod;
			cout<<ans<<endl;
		}else if(c==16)cout<<qpow(2,n)<<endl;
		else if(c==17){
			int ans=qpow(2,n);
			for(int i=1;i<=n;i++)ans=(ans-s[i]+mod)%mod;
			cout<<ans<<endl;
		}else if(c==18)cout<<qpow(2,n)<<endl;
		else if((c>=10&&c<=12)||(c<=20&&c>=19)){
			int ans=1;
			for(int i=1;i<=min(n,m);i++){
				int x=i,y=(m-i)/2;
//				cout<<x<<" "<<min(x+y,n)<<" "<<C(x,min(x+y,n))<<endl;
				ans=(ans+C(x,min(x+y,n)))%mod;
			}cout<<ans<<endl;
		}else if(n<=100){
			sum=0;
			f(1);
			cout<<sum<<endl;
		}
	}
	return 0;
}/*
*/
