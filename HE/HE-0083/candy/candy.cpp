#include<bits/stdc++.h>
#define pdi pair<double,int> 
#define fi first
#define se second
#define int long long
#define db double
using namespace std;
const int N=1e5+10;
int n,m;
db x[N],y[N],z[N];
priority_queue <pdi,vector<pdi>,greater<pdi>> q;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>x[i]>>y[i],z[i]=(x[i]+y[i])/2.0;
        q.push(make_pair(x[i],0));
        q.push(make_pair(z[i],y[i]));
    }
    int cnt=0;
    while(1)
    {
        pdi now=q.top();
        q.pop();
        if(m<now.fi)
            break;
        if(!now.se)
        {
            m-=now.fi;
            ++cnt;
        }
        else
        {
            int val=now.fi*2.0;
            cnt+=m/val*2;
            m%=val;
            q.push(make_pair(now.se,0));
        }
    }
    cout<<cnt;
    return 0;
}
/*
guo
*/