#include<cstdio>
#include<algorithm>
#include<cstring>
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

int n,m;
int a[N];

int main() {
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
    read(n);
    f(i,1,n) scanf("%d",&a[i]);
    read(m);
    while (m--) {
        int x,y;
        read(x);read(y);

    }
    return 0;
}
