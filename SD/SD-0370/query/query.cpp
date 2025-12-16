#include <bits/stdc++.h>
using namespace std;
const int N=100005;
int n,q,l,r;
int read(){
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
		f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	n=read();
	for (int i=1;i<=n;i++)
	l=read();
	q=read();
	for (int i=1;i<=q;i++){
		r=rand()%100000000;
		cout<<r<<'\n';
	} 
}
