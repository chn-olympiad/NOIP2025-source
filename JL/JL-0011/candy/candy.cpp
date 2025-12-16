#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node
{
    int x,y,vis;
}a[200010];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i ++) cin >> a[i].x >> a[i].y;
    sort(a + 1,a + n + 1,[](node a,node b){
        if(a.x + a.y == b.x + b.y) return a.x > b.x;
        else return a.x + a.y < b.x + b.y;
    });
    int t = m / (a[1].x + a[1].y) * 2;
    m -= t / 2 * (a[1].x + a[1].y);
    sort(a + 1,a + n + 1,[](node a,node b){return a.x < b.x;});
    for(int i = 1;i <= n;i ++)
    {
        if(m >= a[i].x) 
        {
            t++,m -= a[i].x;
            a[i].vis = 1;
        }
    }
    cout<<t<<endl;
    return 0;  
}