#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll const N=1e5+5;
ll read(){
	ll ans=0;
	bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')f|=(c=='-'),c=getchar();
	while('0'<=c&&c<='9')ans=(ans<<3)+(ans<<1)+c-'0',c=getchar();
	if(f)ans=-ans;
	return ans;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	return 0;
}
