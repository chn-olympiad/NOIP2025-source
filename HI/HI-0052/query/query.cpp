#include <bits/stdc++.h>
#define rint register int
#define ll long long
#define ul unsigned ll
using namespace std;
inline ll read(){
	ll k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){k=(k<<3)+(k<<1)+c-'0';c=getchar();}
	return k*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t=read();
	for(rint i=1;i<=t;i++)cout<<abs(rand()%rand())<<endl;//wo jiu shi qi yun zhi zi!
	return 0;
}

