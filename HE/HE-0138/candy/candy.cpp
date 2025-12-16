#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
long long n,m,cnt,ccnt,qian;
struct candy{
    long long val1,val2;
    long long sum;
}a[N];
struct st{
    int id;
    long long w;
};
bool buy[N];
bool operator<(st a,st b)
{

    return a.w>b.w;
}
priority_queue<st> q,kong;
bool oka=true,okb=true;
bool cmp(candy a,candy b)
{
    return a.val1<b.val1;
}bool cmp1(candy a,candy b)
{
    return a.sum<b.sum;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cout.tie(0),cin.tie(0);
    cin>>n>>qian;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].val1>>a[i].val2;
        a[i].sum=a[i].val1+a[i].val2;
        if(a[i].val1!=a[i].val2)
        {
            oka=false;
        }
    }
    if(oka)
    {
        m=qian;
        sort(a+1,a+1+n,cmp);
        cnt+=m/(a[1].val1);
        m=m%(2*a[1].val1);
    }
    else
    {
        {//优先队列和优先选择最小和再优先队列
            m=qian;
            sort(a+1,a+1+n,cmp1);
            for(int i=1;i<=n;i++)
            {
                q.push(st{i,a[i].val1});
            }
            while(m>=q.top().w)
            {
                if(q.top().id==1)
                {
                    break;
                }
                m-=q.top().w;
                cnt++;
                int now=q.top().id;
                q.pop();
                buy[now]=!buy[now];
                if(buy[now])
                {
                    q.push(st{now,a[now].val2});
                }
                else
                {
                    q.push(st{now,a[now].val1});
                }
            }
            int ci=m/(a[1].sum);
            ci*=2;
            cnt+=ci;
            m=m%(a[1].sum);
            while(m>=q.top().w)
            {
                m-=q.top().w;
                cnt++;
                int now=q.top().id;
                q.pop();
                buy[now]=!buy[now];
                if(buy[now])
                {
                    q.push(st{now,a[now].val2});
                }
                else
                {
                    q.push(st{now,a[now].val1});
                }
            }
        }
        q=kong;
        for(int i=1;i<=n;i++)
        {
            buy[i]=false;
        }
        {
            m=qian;
            int ci=m/(a[1].sum);
            ci*=2;
            ccnt+=ci;
            m=m%(a[1].sum);
            for(int i=1;i<=n;i++)
            {
                q.push(st{i,a[i].val1});
            }
            while(m>=q.top().w)
            {
                m-=q.top().w;
                ccnt++;
                int now=q.top().id;
                q.pop();
                buy[now]=!buy[now];
                if(buy[now])
                {
                    q.push(st{now,a[now].val2});
                }
                else
                {
                    q.push(st{now,a[now].val1});
                }
            }

        }
    }
    cout<<max(cnt,ccnt);
    return 0;
}
