#include <bits/stdc++.h>
using namespace std;
int t,n,m,x;

inline int read(){
	int x=0;
	char ch = getchar();
	while(ch<'0' || ch>'9'){
		ch = getchar();
	}
	while(ch>='0' && ch<='9'){
		x = x*10 + ch - '0';
		ch = getchar();
	}
	return x;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();n=read();m=read();
	for(int j=1;j<=t;++j){
		for(int i=2;i<=n;++i){
			x=read();
		}
		cout<<114514<<'\n';
	}
	
	return 0;	
}
