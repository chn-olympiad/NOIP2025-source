#include<bits/stdc++.h>
using namespace std;
long long xi[100010],yi[100010],zi[100010];
long long n,m,sum=0,k;
bool pd(long long x)
{
    if(x>=0) return 1;
    else return 0;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(n==1)
    {
        long long x=0,y=0;
        cin>>x>>y;
        int i=1;
        while(m>=0)
        {
            if(i%2!=0){
                m-=x;
                i*=2;
            }
            else{
                m-=y;
                i/=2;
            }
            if(m>=0){
                sum++;
            }
        }
        cout<<sum;
        return 0;
    }
    if(n==2)
    {
        long long x1,y1,x2,y2,z1,z2;
        cin>>x1>>y1;
        cin>>x2>>y2;
        z1=x1+y1;
        z2=x2+y2;
        if(z1>z2){
        long long i=1,x=x2,y=y2;
        while(m>=0)
        {
            if(i%2!=0){
                m-=x;
                i*=2;
            }
            else{
                m-=y;
                i/=2;
            }
            if(m>=0){
                sum++;
            }
        }
        }
        else if(z1==z2){
            if(x1>x2){
                m-=x2;
                if(pd(m)) sum++;
                long long i=1,x=x1,y=y1;
                while(m>=0)
                {
                    if(i%2!=0){
                        m-=x;
                        i*=2;
                    }
                    else{
                        m-=y;
                        i/=2;
                    }
                    if(m>=0){
                        sum++;
                    }
                }
            }
            else{
                m-=x1;
                if(pd(m)) sum++;
                long long i=1,x=x2,y=y2;
                while(m>=0)
                {
                    if(i%2!=0){
                        m-=x;
                        i*=2;
                    }
                    else{
                        m-=y;
                        i/=2;
                    }
                    if(m>=0){
                        sum++;
                    }
                }
            }
        }
        else{
            long long i=1,x=x1,y=y1;
            while(m>=0)
            {
                if(i%2!=0){
                    m-=x;
                    i*=2;
                }
                else{
                    m-=y;
                    i/=2;
                }
                if(m>=0){
                    sum++;
                }
            }
        }
        cout<<sum<<endl;
        return 0;
    }
    else{
        for(int i=1;i<=n;i++)
        {
            cin>>xi[i]>>yi[i];
            zi[i]=xi[i]+yi[i];
        }
        long long minn=99999999;
        for(int i=1;i<=n;i++)
        {
            if(zi[i]<minn)
            {
                k=i;
                minn=zi[i];
            }
        }
        long long i=1,x=xi[k],y=yi[k];
        while(m>=0)
        {
            if(i%2!=0)
            {
                m-=x;
                i*=2;
            }
            else
            {
                m-=y;
                i/=2;
            }
            if(pd(m)) sum++;
        }
        cout<<sum;
    }
    return 0;
}
