#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    int x,y;
}a[300005];
vector<int> vec;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin>>n>>m;
    int Min=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        Min=min(Min,a[i].x+a[i].y);
    }
    for(int i=1;i<=n;i++){
        vec.push_back(a[i].x);
    }
    sort(vec.begin(),vec.end());
    int ans=0,daan=0;
    int len=0;
    daan=max(daan,len+((m-ans)/Min)*2);
    for(int i=0;i<vec.size();i++){
        len++;
        ans+=vec[i];
        daan=max(daan,len+((m-ans)/Min)*2);
    }
    cout<<daan;
    return 0;
}