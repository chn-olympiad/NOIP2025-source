#include<iostream>
#define ll long long
#define ls p<<1
#define rs (p<<1)+1
using namespace std;
struct dot
{
    ll l,r,val;
}tr[108000];
ll num[52000],n,m,maxn[52000];
void build_tree(ll l,ll r,ll p)
{
    tr[p].l = l;
    tr[p].r = r;
    if(l == r)
    {
        tr[p].val = num[l];
        return;
    }
    ll mid = (l+r)/2;
    build_tree(l,mid,ls);
    build_tree(mid+1,r,rs);
    tr[p].val = tr[ls].val + tr[rs].val;
    return;
}
ll search(ll l,ll r,ll p)
{
    if(r < tr[p].l || tr[p].r < l)
        return 0;
    if(l <= tr[p].l && tr[p].r <= r)
        return tr[p].val;
    return search(l,r,ls) + search(l,r,rs);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ll i,a,b,j;
    scanf("%lld",&n);
    for(i = 1;i <= n;i++)
        scanf("%lld",&num[i]);
    build_tree(1,n,1);
    scanf("%lld",&m);
    while(m--)
    {
        for(i = 1;i <= n;i++) maxn[i] = -(0x3f);
        scanf("%lld%lld",&a,&b);
        ll len = 0,ans = 0;
        while(len <= b-a)
        {
            ll l = 1,r = (a + len),t;
            for(;r <= n;r++,l++)
            {
                t = search(l,r,1);
                for(j = l;j <= r;j++)
                    maxn[j] = max(t,maxn[j]);
            }
            len++;
        }
        ans = maxn[1];
        for(i = 2;i <= n;i++)
        {
            ans = ans ^ (maxn[i]*i);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
//我们需要_int128!
//但忘记怎么写快读.Sad