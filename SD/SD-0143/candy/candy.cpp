#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int res=0;char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res;
}
void print(int x){
	if(x>9)print(x/10);
	putchar((x%10)^48);
}
const int N=1e5+666;
const int inf=1e18+7;
int n,m,mn=inf,ans,now;
int X[N],Y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;++i){
		X[i]=read();Y[i]=read();
		mn=min(mn,X[i]+Y[i]);
	}
	sort(X+1,X+1+n);
	now=m;
	ans=(m/mn)*2ll;
	for(int i=1;i<=n;++i){
		now-=X[i];
		if(now<0)break;
		ans=max(ans,i+(now/mn)*2ll);
	}
	print(ans);putchar('\n');
	return 0;
} 
