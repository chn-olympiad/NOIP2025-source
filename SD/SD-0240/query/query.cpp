#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+9;
ll fr(){
	char c=getchar();
	ll x=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+c-'0',c=getchar();
	return x;
}
int n,q;
int a[N];
int pre[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	return 0;
}

