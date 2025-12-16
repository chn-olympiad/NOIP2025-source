#include <bits/stdc++.h>
using namespace std;
const int N=1e5+50;
int n,pos;
long long m,mi,ans;
struct node{
    long long x;
    long long y;
    long long s;
};
node a[N];
bool cmp(node x,node y){
    return x.x<y.x;
}
long long f[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n;
    cin>>m;
    mi=20000000000ll;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].s=a[i].x+a[i].y;
        if(a[i].s<mi){
            mi=a[i].s;
            pos=i;
        }
    }
    sort(a+1,a+n+1,cmp);
    f[0]=0ll;
    f[1]=a[1].x;
    for(int i=2;i<=n;i++){
        f[i]=f[i-1]+a[i].x;
    }
    ans=0ll;
    for(int i=0;i<=n;i++){
        if(m<f[i]) break;
        ans=max(ans,((m-f[i])*1ll/mi)*2ll+i);
    }
    cout<<ans<<'\n';
    return 0;
}