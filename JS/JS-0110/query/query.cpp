#include <bits/stdc++.h>
using namespace std;
const int N = 50005;
int a[N],x,y,z,n,q;
unsigned long long sum;
long long ans;
struct TREE{
    int l,r;
    int m;
}tree[N*4];
void build(int p,int l,int r)
{
    tree[p].l = l;tree[p].r = r;
    if (l == r)
    {
        tree[p].m = a[l];
        return;
    }
    int mid = (l + r) >> 1;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
    tree[p].m = max(tree[p*2].m,tree[p*2+1].m);
}
int query(int p,int l,int r)
{
    if (l <= tree[p].l && tree[p].r <= r)
    {
        return tree[p].m;
    }
    int mid = (tree[p].l + tree[p].r) >> 1;
    int mmax = -INT_MAX;
    if (l <= mid)
    {
        mmax = max(mmax,query(p*2,l,r));
    }
    if (mid < r)
    {
        mmax = max(mmax,query(p*2+1,l,r));
    }
    return mmax;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for (int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    //build(1,1,n);
    cin >> q;
    while(q--)
    {
        ans = 1;
        cin >> x >> y;

        cout << ans << endl;
    }
    return 0;
}
