#include <bits/stdc++.h>
using namespace std;
int n,q;
long long a[50010],s[50010];
int minque=5e4,maxque=0;
long long k[50010],maxl,maxr,maxid[50010],maxk[50010];
map<int,map<int,long long>> ans;
struct node
{
    int l,r,id;
    unsigned long long ans;
    unsigned long long k[50010];
}que[2000];
bool cmpq(node x,node y)
{
    if(x.l==y.l)
        return x.r<y.r;
    return x.l<y.l;
}
bool cmpid(node x,node y)
{
    return x.id<y.id;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        cin>>que[i].l>>que[i].r;
        que[i].id=i;
        maxque=max(maxque,que[i].r);
        minque=min(minque,que[i].l);
    }
    for(int len=minque;len<=maxque;len++)
    {
        memset(k,0,sizeof k);
        memset(maxk,0,sizeof maxk);
        for(int i=len;i<=n;i++)
            k[i-len+1]=s[i]-s[i-len];
        maxr=1;
        maxl=1;
        maxid[1]=1;
        maxk[1]=k[1];
        ans[1][len]=k[1];
        for(int i=2;i<=n;i++)
        {
            while(maxid[maxr]<i-len+1&&maxl>=maxr)
                maxr++;
            if(i>n-len+1)
            {
                ans[i][len]=maxk[maxr];
                continue;
            }
            while(maxk[maxl]<k[i]&&maxl>=maxr)
                maxl--;
            maxl++;
            maxid[maxl]=i;
            maxk[maxl]=k[i];
            ans[i][len]=maxk[maxr];
        }
    }
    sort(que+1,que+q+1,cmpq);
    for(int i=1;i<=n;i++)
    {
        maxr=0;
        maxl=0;
        memset(maxk,0,sizeof maxk);
        memset(maxid,0,sizeof maxid);
        for(int j=1;j<=q;j++)
        {
            if(que[j].l>que[j-1].l)
            {
                while(maxid[maxl]<=que[j].l&&maxl<=maxr)
                    maxl++;
            }
            if(que[j].r>que[j-1].r)
            {
                for(int j2=max(que[j].l,que[j-1].r);j2<=que[j].r;j2++)
                {
                    while(maxk[maxr]<=ans[i][j2]&&maxl<=maxr)
                        maxr--;
                    maxr++;
                    maxid[maxr]=j2;
                    maxk[maxr]=ans[i][j2];
                }
            }
            que[j].k[i]=maxk[maxl];
        }
    }
    sort(que+1,que+q+1,cmpid);
    for(int i=1;i<=q;i++)
    {
        que[i].ans=0;
        for(int j=1;j<=n;j++)
            que[i].ans=que[i].ans^(j*que[i].k[j]);
        cout<<que[i].ans<<endl;
    }
    return 0;
}
