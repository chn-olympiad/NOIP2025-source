#include<bits/stdc++.h>
using namespace std;
const int N=100005;
const int mod=0;
long long n,m,k;
long long x[N],y[N];
struct c
{
    int id;
    bool f;
    long long p;
    long long flo;
    bool operator<(const c i)const
    {
       if(p!=i.p)return p>i.p;
       if(flo!=i.flo)return flo>i.flo;
       return f<i.f;
    }
};
priority_queue<c> p_q;
long long ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        p_q.push({i,0,x[i],0});
        p_q.push({i,1,(x[i]+y[i])/2,(x[i]+y[i])&1});
    }
    while(m&&!p_q.empty())
    {
        int id,f,p,flo;
        id=p_q.top().id;
        f=p_q.top().f;
        p=p_q.top().p;
        flo=p_q.top().flo;
        cout<<id<<' '<<f<<' '<<p<<' '<<flo<<' '<<m<<'\n';
        p_q.pop();
        if(f==1)
        {
            p=p+p+flo;
            ans+=2*(m/p);
            //cout<<ans<<' '<<m/p<<' '<<p<<'\n';
            m-=(m/p)*p;
        }
        else if(m>=p)
        {
            ans++;
            m-=p;
            if(p==x[id])p=y[id];
            else p=x[id];
            p_q.push({id,0,p,0});
            //cout<<ans<<' '<<p<<'\n';
        }
        else
        {
            break;
        }
    }
    cout<<ans;
    return 0;
}
