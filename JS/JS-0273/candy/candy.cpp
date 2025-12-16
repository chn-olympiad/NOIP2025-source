#include<bits/stdc++.h>
using namespace std;
#define y1 Xuan_qwq
#define int long long
int n,m;
struct node{
    int x,y;
    bool operator < (const node & B) const {
        return x+y<B.x+B.y;
    }
}a[100005];
int b[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,b[i]=a[i].x;
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    int A=a[1].x+a[1].y,B=0,ans=m/A*2;
    for(int i=1;i<=n;i++){
        B+=b[i];
        if(B>m)break;
        ans=max(ans,i+(m-B)/A*2);
    }
    cout<<ans<<endl;
    return 0;
}