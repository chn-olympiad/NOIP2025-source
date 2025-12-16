#include<bits/stdc++.h>
using namespace std;
#define mms(x) memset((x),0,sizeof (x))
#define gc getchar
typedef long long ll;
typedef unsigned ll ull;
constexpr int N = 8e3+3;
ll re(){
	ll x=0,f=1;char c=gc();
	for(;c>'9'||c<'0';c=gc())if(c=='-')f=-1;
	for(;c<='9'&&c>='0';c=gc())x=x*10+(c-48);
	return x*f;
}
ull n,q,a[N];

void sol(){
	n=re();
	for(int i=1;i<=n;i++)a[i]=re();
	q=re();
	while(q--){
		int L=re(),R=re();ull ans=0;
		for(int i=L,i<=R;i++)ans+=a[i]*((R-L+1)*(R-L)>>1)
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=re();
	while(T--)sol();
	return 0;
}
