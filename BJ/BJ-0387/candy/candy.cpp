#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pll;
const int N=1e5+5;
pll a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    cin>>n>>m;
    ll mn=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        mn=min(mn,(ll)a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
   // cout<<mn<<"?";
    ll res=0,k=0;
    a[0].first=0;
    for(int i=0;i<=n;i++){
        k+=a[i].first;
        res=max(res,2ll*(m-k)/mn+i);
    }
    cout<<res;
    return 0;
}
/*
3 15
1 7
2 3
3 1*/
