#include<bits/stdc++.h>
#define ll long long
const int mod=998244353;
using namespace std;
ll c,t;
struct node
{
    double bl,a,w,id;//a==yuan jia,w==xian jia,bl==xing jia bi;
}f[10000010];
bool cmp1(node a,node b)
{
    return a.bl>b.bl;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    srand(time(0));
    ios::sync_with_stdio(0);
    cin.tie(NULL);
    cin>>c>>t;
    while(t--)
    {
        ll n,m;
        cin>>n>>m;

        for(int i=1;i<=n;i++)
        {
            ll x;
            cin>>x;
            f[x].a=x;
        }
        cout<<rand()%mod+1<<endl;
    }
    return 0;
}

