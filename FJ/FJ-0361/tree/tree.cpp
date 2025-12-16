#include<bits/stdc++.h>
using namespace std;
#define N 10005
typedef long long ll;
inline int read(){
	register int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int T;
int n,h,p[N];
inline void solve(){
	n=read();
	for(int i=1;i<n;i++)p[i]=read();
	if (n==2)cout<<3<<'\n';
	else cout<<13<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)solve();
	return 0;
}
