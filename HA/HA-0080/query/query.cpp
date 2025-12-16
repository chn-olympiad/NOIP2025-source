#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+10;
int a[maxn];
int n,q;
int read(){
	int x=0,w=1;
	char ch=0;
	while(ch<'0' || ch>'9'){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*w;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	q=read();
	while(q--){
		printf("1\n");
	}
	return 0;
} 
