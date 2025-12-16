#include <bits/stdc++.h>
using namespace std;
#define INPUT_FILE "candy.in"
#define OUTPUT_FILE "candy.out"
using ll = long long;
constexpr int N=1e5+3;
int n,a[N];
ll m;
int main()
{
    cin>>n>>m;
    int mn=numeric_limits<int>::max();
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        a[i]=x;
        mn=min(mn,x+y);
    }
    sort(a+1,a+n+1);
    ll ans=0;
    for(int i=0;i<=n;i++)
    {
        m-=a[i];
        if(m<0) break;
        ans=max(ans,i+m/mn*2);
    }
    cout<<ans<<endl;
    return 0;
}
inline __attribute((constructor)) void init_io()
{
#ifdef INPUT_FILE
    freopen(INPUT_FILE,"r",stdin);
#endif
#ifdef OUTPUT_FILE
    freopen(OUTPUT_FILE,"w",stdout);
#endif
#ifndef RUN_ON_LOCAL
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
#endif
}