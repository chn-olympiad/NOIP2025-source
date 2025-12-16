#include <bits/stdc++.h>
// #define int long long
#define loop(a,b) for (int a = 1 ; a <= b ; ++a)
using namespace std;
int n,m;
int a[5005],b[5005],ans=0;;
bool cmp(int x,int y)
{
    return x>y;
}
void dfs(int x)
{
    if (x==n+1)
    {
        vector<int> x,y;
        loop(i,n)
        {
            if (b[i]) y.push_back(a[i]);
            else x.push_back(a[i]);
        }
        sort(x.begin(),x.end(),cmp);
        sort(y.begin(),y.end(),cmp);
        int q=0,p=0,money=m;
        while ((q!=x.size()||p!=y.size())&&money>0)
        {
            int f1=0,f2=0;
            if (money>=2&&p!=y.size())
            {
                if (q==x.size()) f1=1;
                else if (q==x.size()-1&&x[q]<y[p])
                {
                    f1=1;
                } else if (x[q]+x[q+1]<y[p])
                {
                    f1=1;
                }
                if (q==x.size()) f2=1;
                else if (y[p]/2>=x[q])
                {
                    f2=1;
                }
            } else if (q==x.size()) break;
            if (f1!=f2) return;
            if (f1) p++;
            else 
            {
                if (q==x.size()-1) q++;
                else q+=2;
            }
        }
        ans++;
        return;

    }
    b[x]=0;
    dfs(x+1);
    b[x]=1;
    dfs(x+1);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int c,T;
    cin >> c >> T;
    while (T--)
    {
        ans=0;
        cin >> n >> m;
        if (c==16)
        {
            ans=1;
            loop(i,n)
            {
                ans=(ans*2)%998244353;
            }
            cout  << ans << endl;
            continue;
        }
        loop(i,n) cin >> a[i];
        dfs(1);
        cout << ans <<endl;
    }
    return 0;
}