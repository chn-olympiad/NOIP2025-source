#include<bits/stdc++.h>
using namespace std;bool Mbe;
namespace MAOJUN{

typedef long long ll;
const int N=1e5+5;
int n,x[N],y[N];ll m;

inline void main(){
	scanf("%d%lld",&n,&m);
	int Mn=2e9;
	for(int i=1;i<=n;i++){scanf("%d%d",&x[i],&y[i]);Mn=min(Mn,x[i]+y[i]);}
	sort(x+1,x+n+1);
	ll as=0;
	for(int i=0;i<=n;i++){
		m-=x[i];if(m<0)break;
		as=max(as,i+m/Mn*2);
	}
	printf("%lld\n",as);
}

}bool Med;int main(){
#ifdef IO
	freopen("A/candy1.in","r",stdin);
	freopen("data.out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}