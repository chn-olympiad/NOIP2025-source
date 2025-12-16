#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define ___ __int128
#define pii pair<int,int>
using namespace std;
const int N=5e4+10,mod=998244353;
inline ll read() {
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}



int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//QWQ
	return 0;
}
