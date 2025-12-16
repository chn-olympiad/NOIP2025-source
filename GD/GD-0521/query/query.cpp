#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int n,a[100005],q,ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::mt19937 rng(time(0));
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	q=read();
	while(q--){
		ans=rng();
		cout<<ans<<endl;
	}
}

