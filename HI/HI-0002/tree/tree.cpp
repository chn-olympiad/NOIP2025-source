#include <bits/stdc++.h>
#define _F(x,y,z) for(int x=y;x<=z;x++)
#define F_(x,y,z) for(int x=y;x>=z;x--)
#define TF(x,y,z) for(int x=head[y],z;x;x=nex[x])

using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef const int ci;
typedef double dou;

ci maxn=2e6+10;// 记得计算内存
int n,m;    
void work()
{
    scanf("%d%d",&n,&m);
    _F(i,1,n-1)
        scanf("%d",&m);
    printf("%d\n",1ll*n*(n-1)/2);
}
int main()//记得检查freopen
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,c;
    scanf("%d",&t);
    while(t--)
        work();
    return 0;
}
//果断一点，相信自己，你就是对的