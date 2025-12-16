#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,p,t,sum,ans=1;
struct candy{
	int a,w;
}c[5010];
bool cmp(candy &a,candy &b){
	return a.a>b.a;
}
int check(double a){
	int p=(int)a;
	if(p-a>=-0.0001 && p-a<=0.0001) return p;
	else return p+1;
}
int bitpow(int x,int y){
	int res=1;
	while(y>0){
		if(y&1){
			res*=x;
			res%=mod;
		}
		y>>=1;
		x*=x;
		x%=mod;
	}
	return res;
}
int C(int x,int y){
	int res=1,c=1;
	for(int i=1;i<=x;i++){
		res=res*(y-i+1);
		c=c*i;
		if(i%3==0 || i==x) res=res/c%mod;
	}
	cout<<x<<" "<<y<<" "<<res<<endl;
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>p>>t;
	while(t--){
		cin>>n>>m;
		memset(c,0,sizeof(c));
		ans=0;
		int flag1=1,flag2=1;
		for(int i=1;i<=n;i++){
			cin>>c[i].a;
			sum+=c[i].a;
			if(i>=2 && c[i].a!=c[i-1].a) flag1=0;
			if(c[i].a<5e8) flag2=0;
		} 
		if(m==2*n-1){
			cout<<bitpow(2,n)<<endl;
			continue;
		} 
		if(flag1==1) {
			cout<<bitpow(2,n)<<endl;
			continue;
		}
		if(flag2==1){
			for(int i=1;i<=n;i++){
				if(i%2==m%2) ans=(ans+C(i,n))%mod;
			}
			cout<<ans<<endl;
			continue;
		}
		if(m==2){
			ans++;
			sort(c+1,c+1+n,cmp);
			for(int i=1;i<n;i++){
				if(c[i].a>=2*c[i+1].a) ans=ans*2%mod;
			}
			cout<<ans<<endl;
			continue;
		}
	}
	
	return 0;
}
/*
0 1
5 5
600000000 600000000 600000000 600000000 600000000
*/
