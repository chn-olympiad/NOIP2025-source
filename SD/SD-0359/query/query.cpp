#include <bits/stdc++.h>
#define int long long
using namespace std;
const unsigned int mod=pow(2,64);
const int N=1e6;
int read(){
	char x;
	x=getchar();
	int sum=0,f=1;
	while(x<'0'||x>'9'){
		if(x=='-') f=-1;
		x=getchar();
	}
	while(x>='0'&&x<='9'){
		sum=(sum<<1)+(sum<<3)+x-'0';
		x=getchar();
	}
	return f*sum;
}
int n;
int a[N];
signed main(){
	freopen("query.in","r",stdin); 
	freopen("query.out","w",stdout); 
	n=read();
	int sum=0;
	for(int i=1;i<=n;i++) a[i]=read(),sum+=a[i];
	int q;
	int ans=0;
	q=read();
	for(int i=1;i<=q;i++){
		int b,c;
		b=read();c=read();
		int ans=0;
		for(int j=1;j<=n;j++){
			ans=ans^((j*a[j])%mod);
		}
		cout<<ans<<'\n';
	}
}
