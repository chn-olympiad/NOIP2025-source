#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;
const int N=1e5+50;
int n;

struct node
{
    LL ji;
    LL ou;
    LL numl;
    int leb;
} ca[N];
LL m,modl,one,sum[N],num,now,minl,a[N];

bool cmp(node a,node b)
{
    return a.ji<b.ji;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1; i<=n; i++)
    {
        cin>>ca[i].ji>>ca[i].ou;
        sum[i]=ca[i].ji+ca[i].ou;
        ca[i].leb=i;
        a[sum[i]]=i;
    }
    sort(sum+1,sum+n+1);
    modl=m%sum[1];
    num=m/sum[1];
    num*=2;
    sort(ca+1,ca+n+1,cmp);
    for(int i=1; i<=n; i++)
    {
        if(ca[i].ji<modl)
        {
            num++;
            modl-=ca[i].ji;
        }
        else
        {
            break;
        }

    }
     minl=num;
     num=0;
     num++;
     m-=ca[a[sum[1]]].ji;
     modl =ca[a[sum[1]]].ou;
        for(int i=1; i<=n; i++)
    {
        if(ca[i].ji<modl)
        {
            num++;
            modl-=ca[i].ji;
        }
        else
        {
            break;
        }

    }
     m+=modl;
     if(m>ca[a[sum[1]]].ou){
        num++;
        m-=ca[a[sum[1]]].ou;
     }
     int y;
     modl=m%sum[1];
    y=m/sum[1];
    y*=2;
    num+=y;
    minl=max(minl,num);
    cout<<minl;
    return 0;
}

