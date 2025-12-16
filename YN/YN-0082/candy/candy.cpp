#include<bits/stdc++.h>
using namespace std;
long long n=0,m=0,m0=0,ans1=0,ans2=0,mi=INT_MAX,mum,h[100005][2],p[100005];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //rp++;
    cin>>n>>m;
    m0=m;
    for(long long i=0;i<n;i++)
    {
        cin>>h[i][0]>>h[i][1];
        p[i]=h[i][0];
        if(mi>h[i][0]+h[i][1])
        {
            mi=h[i][0]+h[i][1];
            mum=i;
        }
    }
    //cout<<h[mum][0]<<" "<<h[mum][1]<<endl;
    p[mum]=INT_MAX;
    sort(p,p+n);
    float b=mi/2;
    for(long long i=0;i<n-1;i++)
    {
        if(b<p[i])
        {
            break;
        }
        if(b>p[i])
        {
            ans1++;
            ans2++;
            m-=p[i];
            m0-=p[i];
        }
        if(b==p[i])
        {
            ans2++;
            m0-=p[i];
        }
    }
    ans1+=(m/mi)*2;
    ans2+=(m0/mi)*2;
    long long l=m-(m/mi)*mi;
    if(l>h[mum][0])
    {
        ans1++;
    }
    l=m0-(m0/mi)*mi;
    if(l>h[mum][0])
    {
        ans2++;
    }
    cout<<max(ans1,ans2);
    //cout<<ans1<<" "<<ans2<<' '<<mi<<" "<<mum<<" "<<l<<endl;
    // for(int i=0;i<n;i++){
    //     cout<<p[i]<<endl;
    // }
    return 0;
}

//I spend 2h on dealing with this,but candy6 still CAN NOT pass
//AFO



//freopen("candy.in","r",stdin);
//freopen("candy.out","w",stdout);
//feropen("candy.in","r",stdin);
//feropen("candy.out","w",stdout);
//forepen("candy.in","r",stdin);
//forepen("candy.out","w",stdout);
//int mian