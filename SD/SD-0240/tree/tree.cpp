#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll fr(){
	char c=getchar();
	ll x=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+c-'0',c=getchar();
	return x;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    return 0;
}

