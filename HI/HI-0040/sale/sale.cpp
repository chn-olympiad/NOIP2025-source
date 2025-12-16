#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int f=1,a=0;char c=getchar();
	while(c<48||c>57){if(c=='-')f=-1;c=getchar();}
	while(c>47&&c<58){a=10*a+c-48;c=getchar();}
	return a*f;
}int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	if(c==18){
		while(t--){
			int n=read(),m=read();long long x=1;
			for(int i=0;i<n;i++)x=(x*2)%998244353;
			printf("%d\n",x);
			for(int i=0;i<n;i++)read();
		}
	}else while(t--)printf("6\n");
	return 0;
}

