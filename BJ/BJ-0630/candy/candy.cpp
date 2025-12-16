#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n,m;
ll a[N],b[N];
struct wp
{
    ll vi; // 0~inf
    ll wi; // 1/2
    const bool operator<(const wp b) const
    {
        return (vi*1.00/wi)<(b.vi*1.00/wi); 
    }
    const bool operator>(const wp b) const
    {
        return (vi*1.00/wi)>(b.vi*1.00/wi); 
    }
};
vector<wp>one; //one of candy
vector<wp>pir; //pair of candy
double calc(wp x)
{
    return (x.vi*1.00/x.wi);
}
bool cmp(wp a,wp b)
{
    return a.vi<b.vi;
}
vector<ll>back;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>a[i]>>b[i];
    }
    for(int i=0;i<n;i++)
    {
        one.push_back({a[i],1});
        pir.push_back({a[i]+b[i],2});
    }
    sort(one.begin(),one.end(),cmp);
    sort(pir.begin(),pir.end());
    double xjb_f=calc(pir[0]); //性价比
    ll ans=0;
    
    for(int i=0;i<one.size();i++)
    {
        back.push_back(one[i].vi);
    }
    long long sum=0;
    ans=m/pir[0].vi;
    ans*=2;
    //cout<<back.size()<<endl;
    for(int i=0;i<back.size();i++)
    {
        ll cnt1=i+1;sum+=back[i];
        ll cnt2=(m-sum)/pir[0].vi;
        cnt2*=2;
        //cout<<cnt1<<' '<<cnt2<<' '<<sum<<endl;
        if(sum>m) break;
        ans=max(ans,cnt1+cnt2);
    }
    cout<<ans<<endl;
    return 0;
}