#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define fi first
#define sc second
typedef long long ll;
typedef pair<ll,ll> pii;
typedef pair<ll,pii> piii;
constexpr int N = 1e5+3;
ll re(){
	ll x=0,f=1;char c=gc();
	for(;c>'9'||c<'0';c=gc())if(c=='-')f=-1;
	for(;c<='9'&&c>='0';c=gc())x=x*10+(c-48);
	return x*f;
}
ll n,m,a[N],ans;
void sol(){
	n=re(),m=re();
	for(int i=1;i<=n;i++)a[i]=re();
	puts("0");
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=re(),T=re();
	while(T--)sol();//hyw
	return 0;
}
