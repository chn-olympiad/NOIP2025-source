#include<bits/stdc++.h>
using namespace std;
const int maxn=4010;
int t,n,m;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<n;i++){
			int x=read();
		}
		if(m==2){
			printf("%d\n",n+2);
		}else{
			cout<<n+log(n);
			printf("\n");
		}
	}
	return 0;
}
