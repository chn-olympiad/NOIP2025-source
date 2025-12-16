#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int read(){
	int f=1,res=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return res*f;
}
int m,n,x[N],y[N],mi=1000000000000000ll;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+1+n);int ans=2*(m/mi);
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m<0) break;
		ans=max(ans,i+2*(m/mi));
	}
	cout<<ans;
	return 0;
} 
