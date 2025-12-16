#include <bits/stdc++.h>
using namespace std;
long long a[100005],b[100005],sum[100005];
struct c
{
    long long v;
    bool cused=false;
    int idx;
};
c cand[400005];
int num;
bool cmp(c a,c b)
{
    return a.v<b.v;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    num=1;
    long long u=m+1;
    long long u1,u2,u1idx,u2idx;
    bool u1used=false;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        sum[i]=a[i]+b[i];

        cand[num].v=a[i];
        cand[num].cused=true;
        cand[num].idx=num;
        num++;

        cand[num].v=b[i];
        cand[num].cused=false;
        cand[num].idx=num;
        num++;
        if(u>sum[i])
        {
           u=sum[i];
           u1=a[i];
           u2=b[i];
           u1idx=num-2;
           u2idx=num-1;
        }
    }
    num--;
    sort(cand+1,cand+1+num,cmp);
    long long last=m+1;
    long long ans=0;
    long long sum=m;
    for(int i=1;i<=num;i++)
    {
        if((cand[i].v<=u/2)&&(cand[i].cused==true))
        {
            ans++;
            sum-=cand[i].v;
            last=cand[i].v;
            if(cand[i].idx==u1idx)
            {
                u1used=true;
            }
        }
        else if(cand[i].v>u/2)
        {
            break;
        }
    }
    if(u1used==true)
    {
        if(u2<=sum)
        {
            ans++;
            sum-=u2;
        }
        else
        {
            cout<<ans;
            return 0;
        }
    }
    bool lastu=false;
    if(last==m+1)
    {
        lastu=true;
    }
    while(1)
    {
        if(u1<=sum)
        {
            sum-=u1;
            ans++;
        }
        else{
            if((u1<=sum+last)&&(lastu==false))
            {
                sum=sum+last-u1;
                lastu=true;
            }
            else{
                break;
            }
        }
        if(u2<=sum)
        {
            sum-=u2;
            ans++;
        }
        else{
            if((u2<=sum+last)&&(lastu==false))
            {
                sum=sum+last-u2;
                lastu=true;
            }
            else{
                break;
            }
        }
    }
    cout<<ans;
    return 0;
}
