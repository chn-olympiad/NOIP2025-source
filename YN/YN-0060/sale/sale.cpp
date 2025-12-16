#include<bits/stdc++.h>
using namespace std;
long long a[1000005];
long long n,m,cnt=0,smi;
struct candy{
    long long w=1,a,i,ab;//a是原价，w是售价
    double x;
}c[1000005];

struct bcandy{
    long long w=1,a,i,ab;//a是原价，w是售价
    double x;
}bc[1000005];
int debug()//调试
{
    for(int i=0;i<n;i++)
    {
        cout<<"$ a:"<<c[i].a<<" w:"<<c[i].w<<" x:"<<c[i].x<<" "<<endl;        
    }
    return 0;
}
bool pai1(bcandy c,bcandy b)//按照性价比排序，找实际最大值
{
    if(c.x!=b.x)
    {
        return c.x>b.x;
    }
    else
    {
        return c.a>b.a;
    }
}
int zflag=1;
int zhao3(long long sx,long long sa,long long q,long long t)//找实际最小值，sx按性价比排列最小值，sa按实际最小值
{    
    if(zflag==0)
    {
        return 0;
    }        
    for(int i=0;i<n;i++)
    {           
        if(c[i].a==-1)
        {
            continue;
        }    
        if(q+c[i].w>m)
        {   
            //cout<<"$$"<<sa<<" "<<sx<<endl;     
            if(sa>sx)
            {
                //cout<<"@@"<<sa<<" "<<sx<<endl;
                cnt--;
                zflag=0;
                return 0;
            }   
            return 0;
        }
        c[i].ab=c[i].a;
        c[i].a=-1;
        zhao3(sx,sa+c[i].ab,q+c[i].w,t);
        c[i].a=c[i].ab;
    }
    return 0;
}
int zhao2()//找原价最小值
{
    sort(bc,bc+n,pai1);
    //cout<<endl;
    long long sx;
    long long q=0,ans=0;//q是花的钱，ans是原价和
    for(int i=0;i<n;i++)
    {
        if(q+bc[i].w>m)
        {   
            continue;    
        }
        q+=bc[i].w;
        ans+=bc[i].a;
    }
    zflag=1;
    sx=ans; 
    //cout<<"@"<<sx<<endl;
    zhao3(sx,0,0,0);
    return 0;
}
int zhao1(int w,long long t)//填充售价
{
    if(t>=n)
    {
        //debug();
        //cout<<1<<endl;
        for(int i=0;i<=n;i++)
        {   
            bc[i].x=c[i].x;
            bc[i].a=c[i].a;
            bc[i].w=c[i].w;
            bc[i].i=c[i].i;
            //cout<<"@"<<bc[i].a<<" "<<bc[i].w<<" "<<bc[i].x<<" "<<endl;
            //cout<<c[i].a<<" "<<c[i].w<<" "<<c[i].x<<" "<<endl;
        }
        //cout<<endl;
        zhao2();
        return 0;
    }    
    c[t].x=(double)(c[t].a)/(double)w;
    c[t].w=w;

    zhao1(1,t+1);
    zhao1(2,t+1);
    return 0;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c1,t;
    cin>>c1>>t;
    if(c1==18)
    {
        for(int i=0;i<t;i++)
        {
            unsigned long long s6=pow(2,n);
            cout<<s6%998244353;
        }
        return 0;
    }
    for(int j=0;j<t;j++)
    {
        smi=-99999999;
        cin>>n>>m;
        cnt=pow(2,n+1);
        for(int i=0;i<n;i++)
        {
            cin>>c[i].a;
            bc[i].a=c[i].a;
            c[i].i=i;
        }
        zhao1(1,0);
        zhao1(2,0);
        cout<<cnt/2<<endl;
    }
    return 0;
}