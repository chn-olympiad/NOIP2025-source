#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int fg=1,x=0;char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') fg=-fg;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*fg;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
		
	return 0;
}
