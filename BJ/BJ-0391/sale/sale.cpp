#include<bits/stdc++.h>

using namespace std;
template<class T>void read(T &x){
	x=0;
	char c;
	int flag=0;
	while(!isdigit(c=getchar()))if(c=='-')flag=1;
	x=c-'0';
	while(isdigit(c=getchar()))x=x*10+c-'0';
	if(flag)x=-x;
	return;
}
const int N=1e5+5;
const long long mod=998244353;
long long a[N];
long long poww(long long x,int y){
	long long an=1;
	while(y){
		if(y&1)an=an*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return an;
}
long long p[N],inv[N],p2[N];
void init(){
	p[0]=inv[0]=1;
	p2[0]=1;
	for(int i=1;i<=100000;i++){
		p2[i]=p2[i-1]*2ll%mod;
		p[i]=p[i-1]*i%mod;
		inv[i]=poww(p[i],mod-2);
	}
}
long long c(int x,int y){
	if(y>x)return 0;
	return p[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve(){
	int n,m;
	read(n);read(m);
	for(int i=1;i<=n;i++)read(a[i]);
	sort(a+1,a+1+n);
	long long ans=0;
	for(int i=1;i<=n;i++){
		int l=i;
		if(n-i>m-2)continue;
		int cnt=m-2-(n-i);
		for(int j=1;j<=i;j++){
			if(a[j]*2>a[i]){l=j;break;}
		}
		int k=1;
		while(k<l-1&&a[k+1]+a[l]<a[i])k++;
		for(int j=l;j<i;j++){
			while(k&&a[k]+a[j]>=a[i])k--;
			//if(a[j]*2<=a[i-1])continue;
			if((n-j-1)<cnt)break;
			// if(!k){
			// 	ans+=(i-j);
			// 	if(j==1){
			// 		if(a[j]==a[j+1])ans--;
			// 	}
			// 	break;
			// }
			int la=ans;
			ans+=c(n-j-1,cnt)*p2[k]%mod;
			if(i-j==1){
				if(a[j]==a[j+1])ans=la;
			}
			ans%=mod;
		}
	}
	ans%=mod;
	ans=(p2[n]-ans+mod)%mod;
	printf("%lld\n",ans);
}
int main(){
	init();
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,op;
	read(op);read(t);
	while(t--)solve();
	return 0;
}
//g++ b.cpp -o b -std=c++14 -O2 -static -Wall
/*0 1
5 7
297688932 299798467 281747316 228751200 228751200*/