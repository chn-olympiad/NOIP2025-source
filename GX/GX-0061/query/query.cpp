#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define endl '\n'
const ll SUP = 1e18;
const __int128 MOD = (__int128)1<<64;
const int MAXN = 50010;
int n,m,q;
ll a[MAXN],sum[MAXN];

struct segtree
{
    int S[MAXN<<2],E[MAXN<<2],L[MAXN<<2],R[MAXN<<2],nodec;
    ll val[MAXN<<2],lt[MAXN<<2];

    void pushup(int ind)
    {
        val[ind] = max(val[L[ind]],val[R[ind]]);
    }

    void addlt(ll x,int ind)
    {
        val[ind] = max(val[ind],x);
        lt[ind] = max(lt[ind],x);
    }

    void pushdown(int ind)
    {
        addlt(lt[ind],L[ind]);
        addlt(lt[ind],R[ind]);
        lt[ind] = -SUP;
    }

    void build(int s,int e,int ind)
    {
        S[ind] = s,E[ind] = e;
        val[ind] = lt[ind] = -SUP;
        L[ind] = R[ind] = 0;
        if (s == e)
        {
            val[ind] = -SUP;
            return;
        }
        int mid = (s+e)>>1;
        L[ind] = ++nodec;
        build(s,mid,L[ind]);
        R[ind] = ++nodec;
        build(mid+1,e,R[ind]);
        pushup(ind);
    }

    void modify(int s,int e,ll x,int ind)
    {
        //cout << s << " " << e << endl;
        if (S[ind] > e || E[ind] < s) return;
        if (S[ind] >= s && E[ind] <= e)
        {
            addlt(x,ind);
            return;
        }
        pushdown(ind);
        modify(s,e,x,L[ind]);
        modify(s,e,x,R[ind]);
        pushup(ind);
    }

    ll query(int s,int e,int ind)
    {
        if (S[ind] > e || E[ind] < s) return -SUP;
        if (S[ind] >= s && E[ind] <= e) return val[ind];
        pushdown(ind);
        return max(query(s,e,L[ind]),query(s,e,R[ind]));
    }
}tr;

void getans(int l,int r)
{
    //cout << l << " " << r << endl;
    tr.nodec = 0;
    tr.build(1,n,++tr.nodec);
    for (int i=l;i<=n;i++)
    {
        //if (l == 258 && r == 1045 && i > 1500) cout << i << endl;
        for (int j=l;j<=r;j++)
        {
            if (i - j < 0) break;

            //cout << i-j+1 << " " << i << endl;
            tr.modify(i-j+1,i,sum[i] - sum[i-j],1);
            //for (int k=1;k<=n;k++) cout << tr.query(k,k,1) << " ";
            //cout << endl;
        }
    }

    ull ans = 0;
    for (int i=1;i<=n;i++)
    {
        __int128 tmp = tr.query(i,i,1);
        tmp *= i;
        while (tmp < 0) tmp += MOD;
        tmp %= MOD;
        ans ^= (ull)tmp;
        //cout << ans << " ";
    }
    //cout << endl;

    cout << ans << endl;
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    for (int i=1;i<=n;i++)
    {
        cin >> a[i];
        sum[i] = sum[i-1] + a[i];
        //cout << sum[i] << endl;
    }



    cin >> q;
    for (int i=1;i<=q;i++)
    {
        int l,r;
        cin >> l >> r;
        getans(l,r);
    }



    return 0;
}
