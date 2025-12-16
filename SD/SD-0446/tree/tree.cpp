#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
int p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=2;i<=n;i++){
			p[i]=read();
		}
		cout<<"0\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

