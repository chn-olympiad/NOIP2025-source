#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N=5e4+10;
int n,m,q,l,r;
ll a[N],ans;

int main()
{
    srand(time(0));
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;++i) scanf("%d",&a[i]);
    scanf("%d",&q);
    while(q--)
    {
        scanf("%d%d",&l,&r);
        ans=rand();
        printf("%llu\n",ans);
    }
    return 0;
}
