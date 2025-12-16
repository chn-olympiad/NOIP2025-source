#include <iostream>
#include <queue>
using namespace std;
typedef long long ll;
const int N=1e5+5;

struct doll
{
    int id;
    ll use;
};
ll a[N][2];
struct jud
{
    bool operator()(doll x,doll y)
    {
        return a[x.id][x.use]>a[y.id][y.use];
    }
};

priority_queue<doll,vector<doll>,jud> q;
int n;
ll m,ans,ma=1e18;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][0]>>a[i][1];
        if(a[i][0]+a[i][1]<ma) ma=a[i][0]+a[i][1];
        q.push({i,0});
    }
    ans=m/ma*2;
    m=m%ma;
    while(m)
    {
        doll now=q.top();
        q.pop();

        if(a[now.id][now.use]<=m) m-=a[now.id][now.use],ans++;
        else break;
        q.push({now.id,!now.use});
    }
    cout<<ans;
    return 0;
}
