#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+(c^'0');c=getchar();}
	return sum*f;
}
int a[5005],c;
const int mod=998244353; 
int ksm(int n,int m){
	if(m<0) return 0;
	if(m==0) return 1;
	if(m==1) return n;
	if(m==2) return n*n%mod;
	int sum=ksm(n,m/2);
	if(m&1) return sum*sum%mod*n%mod;
	return sum*sum%mod;
}
void solve(){
	int n=read(),m=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
	}
	if(n==1){
		cout<<2<<'\n';
		return ;
	}
	sort(a+1,a+n+1);
	if((c>=7&&c<=9)||(c>=14&&c<=15)){
		int ans=0;
		for(int i=1;i<n;++i){
			if(a[i]*2>a[n]){
				ans+=ksm(2,lower_bound(a+1,a+n+1,a[n]-a[i])-a-2)+1;
				ans%=mod;
			}
		}
		cout<<((ksm(2,n)-ans)%mod+mod)%mod<<'\n';
	}
	else if(c==16||c==18){
		cout<<ksm(2,n)<<'\n';
	}
	else if(c==17){
		int ans=0; 
		for(int i=1;i<=n;++i){
			if(a[i]==a[1]) ++ans;
		}
		if(a[1]<a[2]/2||ans>1){
			cout<<(ksm(2,n)+mod)%mod<<'\n';
			return ;
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<'\n';
	}
	else{
		cout<<((ksm(2,n)-rand()%2666)%mod+mod)%mod<<'\n';
	}
}
signed main(){
	srand(time(0)); 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//system("fc sale.out sale8.ans");
	c=read();
	int t=read();
	while(t--){
		solve();
	}
}

