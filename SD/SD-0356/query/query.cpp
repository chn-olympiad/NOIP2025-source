#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+3,INF=0x3f3f3f3f;
inline long long read(){
	long long x=0ll,f=0ll;
	char ch=getchar();
	while(ch<'0'||ch>'9'){f|=(ch=='-');ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return f?-x:x;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	return 0;
}

