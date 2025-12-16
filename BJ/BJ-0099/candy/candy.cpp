#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 +5;
int x[N];
int y[N];
int n,m;
int ans;
int ans2;
int trueans = -1;
int m2;
struct Candy
{
    int sum;
    int id;
}can[N];
bool cmp(Candy a,Candy b)
{
    return a.sum < b.sum;
}
struct Node
{
    int x;
    int y;
    int id;
    int val;

}tmp[N];
bool cmp2(Node a,Node b)
{
    return a.val < b.val;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    m2 = m;
    for(int i = 1;i <= n;i++)
    {
        cin >> x[i] >> y[i];
        can[i].sum = x[i] + y[i];
        can[i].id = i;
        tmp[i].x = x[i];
        tmp[i].y = y[i];
        tmp[i].val = x[i];
        tmp[i].id = i;
    }
    sort(can + 1,can + n + 1,cmp);
    sort(tmp + 1,tmp + n + 1,cmp2);
    int minn = can[1].sum;
    //cout << minn << '\n';
    trueans = max(trueans,ans + (m / minn) * 2);
    for(int i = 1;i <= n;i++)
    {
        //cout << tmp[i].id << " " << tmp[i].val << '\n';
        //cout << " "<<m << " " << ans << '\n';
        if(m >= tmp[i].val)
        {

            ans += 1;
            m -= tmp[i].val;
            trueans = max(trueans,ans + (m  / minn) * 2);
            //cout << trueans << '\n';
            tmp[i].val = tmp[i].y;

        }

    }
    //cout << trueans << '\n';
    cout << trueans << '\n';
    return 0;
}
