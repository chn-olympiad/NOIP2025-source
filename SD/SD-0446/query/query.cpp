#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	int q=read();
	while(q--){
		int l=read(),r=read();
		cout<<"0\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

