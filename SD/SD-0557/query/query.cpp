#include<bits/stdc++.h>
using namespace std;
int read(){
	int f=1,sum=0;
	char c =getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return f*sum;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	return 0;
}
