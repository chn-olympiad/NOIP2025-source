#include<bits/stdc++.h>


using namespace std;
const int N=100005;

struct node{
    int v1;
    int v2;
    int ttv;
    bool a;
    void init(int vv1,int vv2)
    {
        v1=vv1;
        v2=vv2;
        ttv=vv1+vv2;
        a=0;
    }
}tr[N];

bool cmp(node a,node b)
{
    if(a.ttv!=b.ttv)
    {
        return a.ttv<b.ttv;
    }else{
        return a.v1<b.v1;
    }
}
bool cmp2(node a,node b)
{
    return a.v1<b.v1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long n,m;
    cin>>n>>m;
    bool flag=1;
    for(int i=1,vv1,vv2;i<=n;i++)
    {
        cin>>vv1>>vv2;
        if(vv1<vv2) flag=0;
        tr[i].init(vv1,vv2);
    }
    
    long long ans=0;
    if(!flag)
    {
        priority_queue<int> q;
        sort(tr+1,tr+n+1,cmp2);
        for(int i=1;i<=n;i++)
        {
            if(m-tr[i].v1>=0)
            {
                m-=tr[i].v1;
                ans++;
                tr[i].a=1;
                q.push(tr[i].v1);
            }

        }
        sort(tr+1,tr+n+1,cmp);
        if(tr[1].a)
        {
            if(m-tr[1].v2>=0)
            {
                m-=tr[1].v2;
                ans++;
                tr[1].a=0;
            }else{
                if(m+q.top()-tr[1].v2>=0)
                {
                    m-=tr[1].v2;
                    m+=q.top();
                    q.pop();
                    tr[1].a=0;
                }else{
                    cout<<ans;
                    return 0;
                }
            }
        }
        while(m>=0)
        {
            if(m-tr[1].ttv>=0)
            {
                ans+=2;
                m-=tr[1].ttv;
            }else{
                if(m+q.top()-tr[1].ttv>=0)
                {
                    m+=q.top();
                    m-=tr[1].ttv;
                    q.pop();
                    ans++;
                }else if(m-tr[1].v1>=0&&!tr[1].a)
                {
                    m-=tr[1].v1;
                    ans++;
                    tr[1].a=1;
                }else{
                    break;
                }
            }
        }

        cout<<ans<<endl;
        return 0;
    }
    sort(tr+1,tr+n+1,cmp);
    while(m>=0)
    {
        if(m-tr[1].ttv>=0)
        {
            ans+=2;
            m-=tr[1].ttv;
        }else{
            break;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(m-tr[i].v1>=0)
        {
            ans++;
            m-=tr[i].v1;
            tr[i].a=1;
        }
    }
    

    cout<<ans;
    return 0;
}