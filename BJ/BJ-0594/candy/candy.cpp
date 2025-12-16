#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;
struct node
{
    long long x,y,z;
    int id;
};
bool operator < (node x,node y)
{
    if(x.x/x.z!=y.x/y.z)    return x.x/x.z>y.x/y.z;
    return x.z<y.z;
}
priority_queue <node> q;
int n;
long long m,ans,tem;
struct nod
{
    long long x,y;
    int id;
}p[100010];
bool cmp(nod x,nod y)
{
    return x.x<y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    m*=2ll;
    for(int i=1;i<=n;i++)
    {
        long long tx,ty;
        cin >> tx >> ty;
        p[i]={tx,ty,i};
        tx*=2ll;
        ty*=2ll;
        q.push({tx,ty,1ll,i});
        q.push({tx+ty,tx+ty,2ll,i});
    }
    /*int cnt=20;
    while(cnt--)
    {
        node x=q.top();
        q.pop();
        cout << x.x << " " << x.z << " " << x.id << endl;
    }*/
    while(q.size()&&m>0)
    {
        node x=q.top();
        q.pop();
        //cout << x.x << " " << x.id << endl;
        if(x.x>m&&x.z==2ll)   continue;
        if(x.x>m&&x.z==1ll) break;
        if(x.z==1ll)
        {
            m-=x.x;
            ans++;
            q.push({x.y,x.x,x.z,x.id});
        }
        else
        {
            ans+=(m/x.x)*2ll;
            m%=x.x;
        }
        //cout << ans << " " << m << endl;
    }
    cout << ans << endl;
    return 0;
}
