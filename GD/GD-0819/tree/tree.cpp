#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+10;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
int t,n,m;
int p[N],s[N],no[N],cnt;
vector<int> mp[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			p[i]=read();s[p[i]]=i;
			mp[i].push_back(i);
			mp[p[i]].push_back(p[i]);
		}
		printf("%lld\n",n*2);
	}
	return 0;
}
