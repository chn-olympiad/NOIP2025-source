//8:49 100
#include<bits/stdc++.h>
using namespace std;
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first 
#define se second 
using ll=long long;
#define FILE_NAME "candy"
// #define Judge_Online
// #define TEST_FOR_MS
bool mst;
const int N=1e5+5;
ll n,m,tmp,ans;
struct candy{ll x,y;}a[N];
bool cmp1(candy a,candy b){return a.x+a.y<b.x+b.y;}
bool cmp2(candy a,candy b){return a.x<b.x;}
void Main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)   cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp1);
    ll mi=a[1].x+a[1].y;
    sort(a+1,a+n+1,cmp2);
    ans=m/mi*2;
    for(int i=1;i<=n;i++){
        if(m>=a[i].x)    m-=a[i].x,tmp++;
        ans=max(ans,tmp+m/mi*2);
    }
    cout<<ans<<"\n";
}
bool med;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
#ifndef Judge_Online
#ifndef TEST_FOR_MS
    freopen(FILE_NAME".in","r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#else
    string x;cin>>x;
    freopen((FILE_NAME"/"FILE_NAME+x+".in").c_str(),"r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#endif
#endif
    cerr<<fixed<<setprecision(6)<<abs(&med-&mst)/1024.0/1024.0<<"MB\n";
    double st=clock();
    Main();
    cerr<<fixed<<setprecision(6)<<(clock()-st)/CLOCKS_PER_SEC<<"s\n";
}