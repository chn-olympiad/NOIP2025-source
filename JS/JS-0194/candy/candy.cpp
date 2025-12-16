#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+10;
int read()
{
    int f=1,sum=0;
    char ch=getchar_unlocked();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0' && ch<='9')
    {
        sum=sum*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*sum;
}
int n,m;
struct node1
{
    int v1,v2;
    int sum;
}a[MAXN];
struct node2
{
    int val;
    int tag;
}b[MAXN];
bool cmp(node2 s1,node2 s2)
{
    if(s1.val==s2.val)
    {
        return s1.tag<s2.tag;
    }
    return s1.val<s2.val;
}
int ans;
int cost[5],cs[5];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    m*=2;//warning
    b[n+1].tag=1;
    for(int i=1;i<=n;i++)
    {
        a[i].v1=read();
        a[i].v2=read();
        a[i].sum=a[i].v1+a[i].v2;
        b[i]={a[i].v1*2,0};
        if(i==1) b[n+1].val=a[i].sum;
        else b[n+1].val=min(b[n+1].val,a[i].sum);
    }
    n++;//warning
    sort(b+1,b+1+n,cmp);
    int pos=0;
    for(int i=1;i<=n;i++)
    {
        if(b[i].tag)
        {
            pos=i;
            break;
        }
    }
    int cntcost=0,cntcs=0;
    for(int i=1;i<=pos-2;i++)
    {
        if(cntcost+b[i].val<=m)
        {
            cntcost+=b[i].val;
            cntcs++;
        }
        else
        {
            cout<<cntcs<<'\n';
            return 0;
        }
    }
    //pos-1 pos pos+1
    if(pos==1)
    {
        if(b[pos+1].val<=m)
        {
            cost[1]=b[pos+1].val;
            cs[1]=1;
            cs[1]+=(m-cost[1])/(2*b[pos].val)*2;
        }
        cs[2]=0;
        cs[3]=(m)/(2*b[pos].val)*2;
        //cerr<<"POS=1"<<endl;
        cout<<max(max(cs[1],cs[2]),cs[3])<<endl;
    }
    else if(pos==n)
    {  
        if(cntcost+b[pos-1].val<=m)
        {
            cost[2]=b[pos+1].val+cntcost;
            cs[2]=cntcs+1;
            cs[2]+=(m-cost[2])/(2*b[pos].val)*2;
        }
        cs[3]=cntcs+(m-cntcost)/(2*b[pos].val)*2;
        //cerr<<"POS=n"<<endl;
        cout<<max(max(cs[1],cs[2]),cs[3])<<endl;
    }
    else
    {
        //cerr<<cntcs<<endl;
        if(cntcost+b[pos-1].val<=m)
        {
            cost[1]=b[pos-1].val+cntcost;
            cs[1]=cntcs+1;
            if(cost[1]+b[pos+1].val<=m)
            {
                cs[1]++;
                cost[1]+=b[pos+1].val;
            }
            cs[1]+=(m-cost[1])/(2*b[pos].val)*2;
        }
        if(cntcost+b[pos-1].val<=m)
        {
            cost[2]=b[pos-1].val+cntcost;
            cs[2]=cntcs+1;
            cs[2]+=(m-cost[2])/(2*b[pos].val)*2;
        }
        cs[3]=cntcs+(m-cntcost)/(2*b[pos].val)*2;
        //cerr<<"POS"<<" "<<cs[1]<<" "<<cs[2]<<" "<<cs[3]<<endl;
        cout<<max(max(cs[1],cs[2]),cs[3])<<endl;
    }
    return 0;
}
/*
g++ -o test -std=c++14 -static -Wall candy.cpp
./test
*/
/*
warning:please remember m has times 2 to avoid the situation of sum/2=?.5
*/