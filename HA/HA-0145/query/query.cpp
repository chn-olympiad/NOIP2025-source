#include<bits/stdc++.h>
using namespace std;

inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+c-48,c=getchar();
	return x*f;
}
const int N=2e5+50;
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    int n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read();
    while(q--){
    	int l=read(),r=read();
    	if(l==r)cout<<a[l]*l<<'\n';
    	else cout<<0<<'\n';
	}
	return 0;
}

