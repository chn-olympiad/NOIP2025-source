#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') nov=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<3)+(dat<<1)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
int c,t,n,m,id,k[5005];
long long a[5005],ans,a1=0,a2,sum;
int solve(){
	ans=1;
	a1=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	sort (a+1,a+n+1);
	if(a[n]!=a[1]) a1=1;
	
	if(m==2){
		id=0;
		sum=1;
		for(int i=1;i<=n-1;i++) ans=(ans*2)%998244353;
		for(int i=1;i<=n-2;i++){
			if(a[i]+a[n]>=a[n-1]){
				id=i;
				break;
			}
		}
		if(id==0) ans=1;
		else{
		    ans=(ans+1)%998244353;
		    if(id>1){
		    	for(int i=1;i<=id-1;i++){
			    	sum=(sum*2)%998244353;
		    	}
		    	if(ans<sum) ans=ans+998244353-sum;
		    	else ans-=sum;
			}
		}
		
		for(int i=n-1;i>=2;i--){
			k[i]=i-1;
			for(int j=1;j<i;j++){
				if(a[j]+a[i]>a[n]) k[i]=j-1;
			}
		}
		ans=(ans+2)%998244353;
		for(int i=1;i<=n;i++){
			sum=1;
			for(int j=1;j<=k[i];j++){
				sum=(sum*2)%998244353;
			}
			if(k[i]==0) sum=0;
			ans=(ans+sum)%998244353;
		}/**/
		cout<<ans<<endl;
		return 0;
	}
	if((a1==0)||m==n*2-1){
		for(int i=1;i<=n;i++) ans=(ans*2)%998244353;
		cout<<ans<<endl;
		return 0;
	}
	a1=a2=a[1];
	if(m==n*2-2){
		for(int i=1;i<=n;i++) ans=(ans*2)%998244353;
		if(a[1]*2 > a[2]) ans-=1;
		cout<<ans<<endl;
		return 0;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}
