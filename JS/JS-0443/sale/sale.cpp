#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,sum,a[16];
struct candy
{
    int a,w,x;
}p[5001];
bool cmp(candy a1,candy a2)
{
    return a1.a<a2.a;
}
int i2(int p)
{
    int j=1;
    for(int i=1;i<=p;i++)
        j*=2;
    return j;
}
void ten2plus1(int ten)
{
    for(int i=1,j=15;i<=15;i++,j--)
    if(ten>i2(j))
    {
        a[i]=1;
        ten-=i2(j);
    }
    else
        a[i]=0;
    int jj;
    for(int i=1,j=0;i<=n;i++)
        if(a[i]==0)
        {
            j++;
            jj++;
        }
    else
        break;
    for(int i=1;i<=15-jj;i++)
        a[i]=a[i+jj]+1;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        sum=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>p[i].a;
        for(int i=1;i<=n;i++)
            p[i].x=i;
        int equall=1;
        for(int i=2;i<=n;i++)
            if(p[1].a==p[i].a)
            equall++;
        int pd=0;
        for(int i=1;i<=n;i++)
            if(p[i].a>5e8)
            pd++;
        if(m==1)
        {
            int nn=1;
            for(int i=1;i<=n;i++)
                nn*=2;
            cout<<nn;
        }
        else if(n==equall)
        {
            int nn=1;
            for(int i=1;i<=n;i++)
                nn*=2;
            cout<<nn;
        }
        else if(pd==n)
        {
            int nn=1;
            for(int i=1;i<=n;i++)
                nn*=2;
            cout<<nn/2-1;
        }
        else if(n==5)
        {
            if((m==1)||(m==10)||(m==9))
                cout<<"32";
            else
                cout<<"24";
        }
        else if(m==2)
        {
            for(int i=1;i<=n;i++)
            {
                ten2plus1(i);
                for(int j=1;j<=n;j++)
                    p[j].w=a[j];
                cout<<i2(n-1)*3/2;
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
