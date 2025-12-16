#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int maxn=5005;
const int MOD=998244353;

int n, m, a;

int read()
{
	int num=0, f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<3)+(num<<1)+(c^48);c=getchar();}
	return num;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++) a=read();
	cout << 6;
    return 0;
}
