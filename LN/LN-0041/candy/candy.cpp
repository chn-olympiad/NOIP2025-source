#include <bits/stdc++.h>
using namespace std;
#define ll long long
struct candy
{
    ll a,b;
    ll t;
    int cnt;//0:a 1:b
}c[100050];
int n;
ll m,x,y;
ll ans=0;
map<ll,bool> mp;
vector<ll> tem;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    ll mnt=10000000000;
    int mni=0;
    for (int i=1;i<=n;i++){
        cin >> c[i].a >> c[i].b;
        mp[c[i].a]=1;
        c[i].t = c[i].a+c[i].b;
        if (c[i].t<mnt){
            mnt=c[i].t;
            mni=i;
        }
        c[i].cnt=0;
    }
    for (auto it=mp.begin();it!=mp.end();it++){
        ll atem=it->first;
        if (atem>=mnt/2){
            tem.push_back(atem);
            continue;
        }
        m-=atem;
        ans++;
    }
    ans+=2*(m/mnt);
    m%=mnt;
    tem.push_back(INT_MAX/10);
    tem.push_back(INT_MAX/10);
    tem.push_back(INT_MAX/10);
    tem.push_back(INT_MAX/10);
    tem.push_back(INT_MAX/10);
    tem.push_back(INT_MAX/10);
    if (tem[0]<=m){
        m-=tem[0];
        ans++;
    }
    if (tem[0]+tem[1]+tem[2]<=m+mnt){
        ans++;
    }
    cout << ans << endl;
    return 0;
}
