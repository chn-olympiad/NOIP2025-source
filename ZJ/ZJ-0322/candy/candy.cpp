#include <bits/stdc++.h>
#define int long long
const int Maxn=1e5+11;
using namespace std;
int n,m;
struct candy
{
    int x,y;
    bool operator<(const candy &A)
    {
        return x<A.x;
    }
}a[Maxn];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin >>n>>m;
    candy bst={(int)(1e9),(int)(1e9)};
    int id=0;
    for(int i=1;i<=n;i++){
        cin >>a[i].x>>a[i].y;
        if(bst.x+bst.y>a[i].x+a[i].y){
            bst=a[i];
            id=i;
        }
        else if(bst.x+bst.y==a[i].x+a[i].y&&bst.x>a[i].x){
            bst=a[i];
            id=i;
        }
    }
    swap(a[id],a[n]);
    sort(a+1,a+n);
    int ans=(m/(bst.x+bst.y))*2;
    if(m%(bst.x+bst.y)>=bst.x){
        ans+=1;
    }
    int sum=0;
    for(int i=1;i<n;i++){
        int tans=i;
        sum+=a[i].x;
        tans+=((m-sum)/(bst.x+bst.y))*2;
        if((m-sum)%(bst.x+bst.y)>=bst.x){
            tans+=1;
        }
        ans=max(ans,tans);
    }
    cout <<ans;
}
