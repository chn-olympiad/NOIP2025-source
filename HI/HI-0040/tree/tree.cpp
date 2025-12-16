#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int f=1,a=0;char c=getchar();
	while(c<48||c>57){if(c=='-')f=-1;c=getchar();}
	while(c>47&&c<58){a=10*a+c-48;c=getchar();}
	return a*f;
}int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=1;i<n;i++)read();
		if(m==1)printf("%d\n",n+1);
		else printf("%d\n",n*2-1);
	}return 0;
} 
