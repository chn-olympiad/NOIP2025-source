#include<bits/stdc++.h>
#define pii pair<int,int>
#define fir first
#define sec second
#define ll long long
using namespace std;
namespace qwq {
const int N=1e5+10;
int n;
pii p[N];
ll m,as,mn=1e18,sm[N];
void mian() {
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&p[i].fir,&p[i].sec);
	sort(p+1,p+1+n,[&](pii x,pii y) {
		return x.fir<y.fir;
	});
	for(int i=1;i<=n;i++) sm[i]=sm[i-1]+p[i].fir,mn=min(mn,(ll)p[i].fir+p[i].sec);
	for(int i=0;i<=n;i++) if(sm[i]<=m) as=max(as,i+(m-sm[i])/mn*2);
	printf("%lld\n",as);
}

}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;
	while(t--) qwq::mian();
}
