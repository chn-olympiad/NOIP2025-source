#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,minl=1e12,k,ans,op,rea,d;
struct data
{
    int a,b,l;
}a[N];
bool cmp(data A,data B)
{
    if(A.a!=B.a)return A.a<B.a;
    return A.l<B.l;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].a>>a[i].b;
        a[i].l=a[i].a+a[i].b;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        if(a[i].a+a[i].b<minl)
        {
            minl=a[i].a+a[i].b;
            k=i;
        }
        if(a[i].a+a[i].b==minl&&a[i].a==a[k].a&&a[i].b==a[k].b)
        {
            if(a[i].a<a[i].b)
            {
                k=i;
            }
        }
     //   cout<<a[i].a<<" "<<a[i].b<<endl;
    }
    int D=m;
    int s=(m/a[k].l);
    ans+=s*2;
    m-=s*a[k].l;
    d=s*a[k].l;
    op=1;
    if(m>=a[k].a)
    {
        m-=a[k].a;
        d+=a[k].a;
        ans++;
        op=0;
    }
   // cout<<ans<<endl;
    rea=ans;
    int num=m,maxl=ans,nows=1;
    for(int i=ans;i>=0;i--)
    {
        if(op==0)
        {
            num+=a[k].a;
            d-=a[k].a;
            op=1;
        }

        else
        {
            num+=a[k].b;
            d-=a[k].b;
            op=0;
        }
        if(d<0)break;
        //cout<<d<<" "<<num<<":\n";
        maxl--;
        for(;d+a[nows].a<=D&&nows<n;nows++)
        {
            //cout<<nows<<endl;
            d+=a[nows].a;
            maxl++;
        }
        //cout<<i<<" "<<maxl<<endl;
        rea=max(maxl,rea);
    }
    cout<<rea;
}
