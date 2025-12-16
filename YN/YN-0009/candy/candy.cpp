//20251129 2025noip candy tyk
#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
    double x,y;
}candy[N];
bool cmp(node n1,node n2)
{
    if(n1.x!=n2.x)
        return n1.x<n2.x;
    return n1.y<n2.y;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n;
    double m,minn=1e18,sum=0;
    cin>>n>>m;
    candy[0].x=0;
    for(int i=1;i<=n;i++)
    {
        cin>>candy[i].x>>candy[i].y;
        double tmp=candy[i].x+candy[i].y;
        if(tmp<minn)
            minn=tmp;
    }
    long long ans=0;
    sort(candy+1,candy+n+1,cmp);
    for(int i=0;i<=n;i++)
    {
        if(candy[i].x+sum<=m)
        {
            sum+=candy[i].x;
            long long tmp=(m-sum)/minn;
            tmp<<=1;
            ans=max(ans,tmp+(long long)i);
        }
        else
            break;
    }
    cout<<ans<<"\n";
    return 0;
}
/*
4 100
1 100
1 101
1 102
50 50
out:4
2 20
8 2
3 11
out:4
*/
