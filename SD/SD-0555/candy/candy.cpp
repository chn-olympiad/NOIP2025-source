#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
ll n,m,x[100010],y[100010],mn=1e16;
ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+c-'0';
		c=getchar();
	}
	return k*f;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		x[i]=read();
		y[i]=read();
		mn=min(mn,x[i]+y[i]);
	}
	if(m%mn==0){
		cout<<m/mn*2;
	}
	else{
		ll ans=m/mn*2;
		m=m-(m/mn)*mn;
		sort(x+1,x+n+1);
		for(int i=1;i<=n;i++){
			if(m>=x[i]){
				ans++;
				m-=x[i];
			}
			else{
				if(x[i]+x[i+1]<mn){
					m+=(mn-x[i]-x[i+1]);
					i++;
				}
			}
		}
		cout<<ans;
	}
	return 0;
} 
