#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=1e5+5;
int n,p,cnt;
ll b[N],m,ans;
struct Node{
    int x,y;
}a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m, p=0;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(!p) p=i;
        else if(a[i].x+a[i].y<a[p].x+a[p].y) p=i;
        else if(a[i].x+a[i].y==a[p].x+a[p].y&&a[i].x>=a[p].x) p=i;
    }
    for(int i=1;i<=n;i++)
        if(i!=p){
            if(a[i].x<=a[p].x) b[++cnt]=a[i].x;
            else if(a[i].x<a[p].y) b[++cnt]=a[i].x;
        }
    sort(b+1,b+1+cnt);
    for(int i=0;i<=cnt;i++){
        if(i>1) b[i]+=b[i-1];
        ll x=(ll)(m-b[i])/(a[p].x+a[p].y)*2, y=(m-b[i])%(a[p].x+a[p].y);
        if(y>=a[p].x) x++;
        ans=max(ans,x+i);
    }
    cout<<ans<<"\n";
    return 0;
}