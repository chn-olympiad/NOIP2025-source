#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=3e5+20;
inline int read(){
	int f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
int n,m;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		n=read(),m=read();
		if(n==1) cout<<1<<endl;
		if(m==2) cout<<n+1<<endl;
		if(n<=7){
			
		}
	}
	return 0;
}
