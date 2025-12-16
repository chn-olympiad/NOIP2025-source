#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define int long long
struct awa
{
    int a,b;
    awa()=default;
    awa(int a,int b):a(a),b(b){}
};
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    ll m;
    cin>>n>>m;
    vector<awa> candy(n);
    int minsum=INT_MAX;
    for(auto &i:candy)
    {
        cin>>i.a>>i.b;
        if(i.a+i.b<minsum)
        {
            minsum=i.a+i.b;
        }
    }
    ll cnt=m/minsum;
    m-=cnt*minsum;
    ll res=cnt<<1;
    sort(candy.begin(),candy.end(),
    [](const awa &a,const awa &b)
    {
        return a.a<b.a;
    });

    ll nowres=res;
    for(auto &i:candy)
    {
        if(i.a>m)
        {
            m+=minsum;
            nowres-=2;
        }
        m-=i.a;
        ++nowres;
        if(nowres>res)
        {
            res=nowres;
        }
    }
    cout<<res;
}
