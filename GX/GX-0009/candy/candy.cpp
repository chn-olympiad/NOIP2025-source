#include<cstdio>
#include<algorithm>
using namespace std;
#define qwq Ff472130
#define ll long long
#define f(i,l,r) for (int i=l;i<=r;i++)
#define F(i,r,l) for (int i=r;i>=l;i--)
const int N=2e5+10;
const ll inf=1e18+10;

inline void read(int &x) {
    x=0;
    char ch=getchar();
    while (ch<48) ch=getchar();
    while (ch>=48) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
}

int n,fl;
int a[N],b[N];
ll m,mn=inf;
ll s[N];

struct Node {int a,b;}p[N];
inline bool cmp(Node x,Node y) {return x.a<y.a;}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    read(n);
    scanf("%lld",&m);
    f(i,1,n) {
    	read(a[i]),read(b[i]);
		mn=min(mn,1ll*a[i]+b[i]);
		p[i]={a[i],b[i]};
    }
    int id=0;
	sort(p+1,p+1+n,cmp);
	f(i,1,n) if (p[i].a+p[i].b==mn) id=i;
	f(i,1,n) {
		if (i==id) s[i]=s[i-1];
		else s[i]=s[i-1]+p[i].a;
	}
	ll ans=0;
	f(i,0,n) {
		if (i!=id) {
			ll lst=(m-s[i])%mn;
			ans=max(ans,(m-s[i])/mn*2+i-fl+(lst>=p[id].a));
		}
		else fl=1;
	}
	printf("%lld\n",ans);
    return 0;
}

/*
8.47 start
8.55 solved
9.16 AC
Too slow qwq
*/
