#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    scanf("%lld%lld",&n,&m);
    vector<pair<long long,long long>>a(n);
    vector<long long>b(n);
    for(int i=0;i<n;i++)
    {
        scanf("%lld%lld",&a[i].first,&a[i].second);
        b[i]=a[i].first+a[i].second;
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    __int128 ans=m/b[0]*2;
    __int128 pre_sum=0;
    for(int i=0;i<n;i++)
    {
        pre_sum+=a[i].first;
        if(m<pre_sum)break;
        ans=max(ans,(m-pre_sum)/b[0]*2+(i+1));
    }
    long long ans1=ans;
    cout<<ans1;
}