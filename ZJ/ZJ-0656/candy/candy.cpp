#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct candy {
	int x,y,sum,pos;
} b[N];
int ans,cnt;
int mnx,mny,mnsum=0x3f3f3f3f3f3f3f3f,mnpos;
inline void hey() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	return ;
}
signed main() {
	hey();
	scanf("%lld %lld",&n,&m);
	for(int i=1; i<=n; ++i) {
		scanf("%lld %lld",&b[i].x,&b[i].y);
		b[i].sum=b[i].x+b[i].y;
		b[i].pos=i;
		if(b[i].sum<mnsum||(b[i].sum==mnsum&&b[i].x<mnx)) {
			mnx=b[i].x;
			mny=b[i].y;
			mnsum=b[i].sum;
			mnpos=i;
		}
	}
	sort(b+1,b+1+n,[&](candy c,candy d) {
		if(c.x==d.x) {
			return c.y<d.y;
		}
		return c.x<d.x;
	});
	int mid=(mnsum>>1),flag,flag2=0;
	for(int i=1; b[i].x<=mid&&i<=n; ++i) {
		if(b[i].pos==mnpos) {
			flag=b[i].pos;
			continue;
		}
		if(cnt+b[i].x>m) {
			break;
		}
		++ans;
		cnt+=b[i].x;
		flag=b[i].pos;
		flag2=i;
	}
	bool used=0;
	if(cnt<m) {
		int p=(m-cnt)/mnsum;
		cnt+=p*mnsum;
		used=(cnt+mnx<=m);
		ans+=(p*2+(used?1:0));
	}
	if(flag!=mnpos&&flag2&&m-cnt+b[flag2].x>mnsum) {
		++ans;
	}
	printf("%lld",ans);
	return 0;
}
//Forever With You.
//99->G&Z.