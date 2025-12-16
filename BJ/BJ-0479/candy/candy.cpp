#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int one[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll mn=INT_MAX,y;
    ll n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>one[i]>>y;
        mn=min(mn,one[i]+y);
    }
    sort(one+1,one+1+n);
    ll sum=0,ans=0,mx=-1;
    one[0]=0;
    for(int i=0;i<=n;i++)
    {
        sum+=one[i];
        if(m<sum) break;
        ans=i+1ll*(m-sum)/mn*2;
        mx=max(mx,ans);
    }
    cout<<mx;
}
