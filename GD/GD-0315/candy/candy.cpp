#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 1001000
ll n,m,a[N],ans,b[N],ans2,cnt;
struct node
{
    ll fir,sec,tot;
    bool operator <(const node &tmp)const
    {
        return tot<tmp.tot;
    }
}c[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // double T=clock();
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].fir>>c[i].sec;
        c[i].tot=c[i].fir+c[i].sec;
    }
    sort(c+1,c+1+n);
    for(int i=2;i<=n;i++)
    {
        if(m-c[i].fir>=0&&(c[i].fir<=(c[1].tot/2)))
        {
            m-=c[i].fir;
            b[i]=c[i].sec;
            // cout<<c[i].fir<<" "<<c[i].sec<<" "<<c[i].tot<<" "<<c[1].tot/2<<endl;
            a[++cnt]=c[i].fir;
            ans++;
        }
        else b[i]=c[i].fir;
    }
    ans+=2*(m/c[1].tot);
    m-=(m/c[1].tot)*c[1].tot;
    b[1]=c[1].fir;
    sort(b+1,b+1+n);
    sort(a+1,a+1+cnt,greater<ll>());
    for(int i=1;i<=cnt;i++)
    {
        if(m+a[i]>=c[1].tot) ans++,m=m+a[i]-c[1].tot;
        else break;
    }
    for(int i=1;i<=n;i++)
    {
        if(m-b[i]>=0) m-=b[i],ans++;
        else break;
    }
    cout<<ans;
    // cout<<endl<<(clock()-T)/CLOCKS_PER_SEC;
    return 0;
}