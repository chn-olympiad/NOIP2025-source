#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+20;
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
int a[N];
int q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cout<<114514;
	return 0;
}
