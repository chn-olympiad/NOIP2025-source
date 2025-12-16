#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=1e5+10;
const int inf=1e18;
int n;
int m;
struct Candy{
    int x,y;
    int sum;
    int id;
}Ar[Maxn];
bool cmp(Candy a,Candy b)
{
    if(a.x==b.x)
    {
        return a.y<b.y;
    }
    return a.x<b.x;
}
struct Node{
    int v;
    int type;
    bool operator<(const Node&rhs)const{
        return v>rhs.v;
    }
};
priority_queue<Node> pq;
bool cmp2(Node a,Node b)
{
    return a.v<b.v;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    int minn=inf;
    int minid=-1;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&Ar[i].x,&Ar[i].y);
        Ar[i].sum=Ar[i].x+Ar[i].y;
        Ar[i].id=i;
        if(minn>Ar[i].sum)
        {
            minn=Ar[i].sum;
            minid=i;
        }
    }
    sort(Ar+1,Ar+1+n,cmp);
    int cnt=0;
    int now=0;
    bool tag=0;
    for(int i=1;i<=n;i++)
    {
        if(Ar[i].x*2<=minn)
        {
            if(m<Ar[i].x) break;
            if(Ar[i].id==minid) tag=1;
            m-=Ar[i].x;
            cnt++;
            now=i;
        }else{
            break;
        }
    }
    int nums=(m/minn);
    m-=nums*minn;
    cnt+=nums*2;
    vector<int> vc;
    for(int i=1;i<=n;i++)
    {
        if(Ar[i].id==minid)
        {
            if(tag==0)
            {
                vc.push_back(Ar[i].x);
            }else{
                vc.push_back(Ar[i].y);
            }
            continue;
        }
        if(i<=now)
        {
            vc.push_back(Ar[i].y);
        }else{
            vc.push_back(Ar[i].x);
        }
    }
    sort(vc.begin(),vc.end());
    for(int i=0;i<vc.size();i++)
    {
        int v=vc[i];
        if(m>=v)
        {
            cnt++;
            m-=v;
        }else{
            break;
        }
    }
    printf("%lld\n",cnt);
    /*
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(Ar[i].id==minid)
        {
            pq.push((Node){Ar[i].sum,2});
        }
        pq.push((Node){Ar[i].x*2,1});
    }
    while(!pq.empty())
    {
        int v=pq.top().v,type=pq.top().type;
        pq.pop();
        if(type==1)
        {
            v/=2;
            if(m>=v)
            {
                m-=v;
                cnt++;
            }
        }else{
            int num=(m/v);
            m-=num*v;
            cnt+=num*2;
        }
    }*/


    return 0;
}
