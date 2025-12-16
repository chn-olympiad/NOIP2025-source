#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,y,mn=LLONG_MAX,p,ans,cnt,a[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>y;
        mn=min(mn,a[i]+y);
    }
    sort(a+1,a+1+n);
    y=m/mn;
    m%=mn;
    long long i=0;
 //   cout<<mn<<" "<<y*2<<" "<<m<<'\n';
    for(i=1;i<=n;i++)
    {
     //   cout<<a[i]<<" ";
        if(m<a[i]) break;
        m-=a[i];
        cnt++;
    }
    int cnt2=0,num=0;
   // cout<<'\n';
    while(i+2<=n)
    {
        //cout<<a[i]<<" ";
        num+=a[i++];
        //cout<<a[i]<<" ";
        num+=a[i++];
        //cout<<a[i]<<" ";
        num+=a[i++];
        cnt2++;

        if(num<=cnt2*mn+m)
        {
            cnt++;
        }
        else break;
    }
 //   cout<<'\n';
  //  while(m>=a[++i]&&i<=n)
    //{
        //m-=a[i];
        //cnt++;
      //  cout<<a[i]<<" ";
    //}
   // cout<<'\n';
    cout<<cnt+y*2;
    return 0;
}
//!noip@Nov29,2025:dream
