#include<bits/stdc++.h>
#define ull unsigned long long 
using namespace std;
typedef long long ll;
const int N=3e3+10;
inline int read(){
	int res=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
		flag=(ch=='-')?-1:1,
		ch=getchar();
	while(isdigit(ch))
		res=(res<<3)+(res<<1)+(ch^48),
		ch=getchar();
	return res*flag;
}
int n,q,a[N],s[N],l,r,k[N];
ull ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();
	while(q--){
		memset(k,128,sizeof k);
		l=read(),r=read();
		for(int siz=l;siz<=r;siz++)
			for(int l=1;l+siz-1<=r;l++)
				for(int pos=l;pos<=l+siz-1;pos++)
					k[pos]=max(k[pos],s[l+siz-1]-s[l-1]);
		ans=0;
		for(int i=1;i<=n;i++)
			ans=ans^(i*k[i]);
		cout<<ans<<'\n';
	}
	return 0;
}
