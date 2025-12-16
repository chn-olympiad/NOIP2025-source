#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
const ll inf=1e16;
int n;
ll m,s,mx,mn=inf;
struct Node{
    ll x,y;
}a[N];
bool SX(Node x,Node y)
{
    return x.x<y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        mn=min(mn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,SX);
    ll tmp=m/mn;
    mx=max(mx,tmp*2);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            s++;
            ll tmp=m/mn;
            mx=max(mx,tmp*2+s);
        }
    }
    cout<<mx;
    return 0;
}
