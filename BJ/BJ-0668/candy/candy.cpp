//!noip@Nov29,2025:dream
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    bool ty;int v;
};
node a[200005];
bool cmp(node x,node y){
    return x.v<y.v;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,pos;cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;cin>>x>>y;
        a[2*i-1].ty=0ll;a[2*i-1].v=2*x;
        a[2*i].ty=1ll;a[2*i].v=x+y;
    }
    sort(a+1,a+2*n+1,cmp);
    for(int i=1;i<=2*n;i++){
        if(!a[i].ty){
            a[i].v/=2;
        }
        //cout<<a[i].ty<<" "<<a[i].v<<endl;
    }
    int ans1=0,ans2=0,tm=m;
    for(int i=1;i<=2*n;i++){
        if(a[i].ty){
            pos=i;ans1+=2ll*m/a[i].v;break;
        }
        m-=a[i].v;
        if(m<0){
            break;
        }ans1++;
    }
    m=tm;
    for(int i=1;i<=pos-2;i++){
        m-=a[i].v;
        if(m<0){
            break;
        }ans2++;
    }
    if(m>0){
        ans2+=2ll*m/a[pos].v;
    }
    cout<<max(ans1,ans2);
    return 0;
}