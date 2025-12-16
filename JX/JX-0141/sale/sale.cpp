#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
int t,n,m,a[5005],b[15],ans,ok,mid,midm,ok2;
long long sum;
pair<int,int> mida[15];
int pw(int a,int b)
{
    int ans=1,mid=a;
    while(b>0)
    {
        if(b&1)ans=(1ll*mid*ans)%mod;
        mid=(1ll*mid*mid)%mod,b>>=1;
    }
    return ans;
}
bool cmp(pair<int,int> a,pair<int,int> b)
{
    return a>b;
}
void casepoly()
{
    ans=0;
    for(int i=0;i<(1<<n);i++)
    {
        for(int j=1;j<=n;j++)b[j]=((i>>(j-1))&1)+1;
        for(int j=1;j<=n;j++)mida[j]={a[j]*(b[j]^3),b[j]};
        sort(mida+1,mida+n+1,cmp);
        mid=0,midm=m,ok=1,ok2=1;
        for(int j=1;j<=n;j++)
        {
            if(midm>2 and mida[j].second==1)mid=mida[j].first/2,ok=0,midm--;
            else if(midm>2)midm-=2;
            else if((midm==2 and mida[j].second==2) or (midm==1 and ok))break;
            else if(midm==2 and mida[j].second==1)midm--,mid=mida[j].first/2,ok=0;
            else if(ok2 and mida[j].second==2)ok2=0,mid-=mida[j].first;
            else if(midm==1)mid+=mida[j].first/2,midm--;//i ll never laugh again
        }
        if(mid>=0)ans++;
    }
    cout<<ans<<'\n';
    return;
}
void caseA()
{
    cout<<pw(2,n)<<'\n';
    return;
}
void caseB()
{

}
void casem2()
{

}
void casem2n1()
{
    cout<<pw(2,n)<<'\n';
    return;
}
void casem2n2()
{

}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>t>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=10)casepoly();
        else if(m==2)casem2();
        else if(m==(n<<1)-1)casem2n1();
        else if(m==(n<<1)-2)casem2n2();
        else
        {
            ok=1;
            for(int i=1;i<=n;i++)if(a[i]<=500000000)ok=0;
            if(ok)
            {
                caseB();
                continue;
            }
            caseA();
        }
    }
    return 0;
}
