#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=-1;char ch=getchar();
	while('0'>ch||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}return x*f;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cout<<"AFO OUO";
	
	return 0;
}
