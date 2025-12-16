#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,ans,f[N],cnt,fl;
struct node{
    int x,y,z,id;
}a[N],b[N];
bool cmp(node a,node b){
    if(a.z==b.z)
        return a.x<b.x;
    return a.z<b.z;
}
bool cmpp(node a,node b){
    return a.x<b.x;
}
int solve(int x){
    int cc=x/a[1].z*2;
    if(x%a[1].z>=a[1].x)
        cc++;
    return cc;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        a[i].id=i;
        b[i]=a[i];
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1,cmpp);
    f[a[1].id]=1;
    ans=solve(m);
    for(int i=1;i<=n;i++){
        if(f[b[i].id]==1){
            fl=1;
            continue;
        }
        m-=b[i].x;
        ans=max(ans,solve(m)+i-fl);
    }
    cout<<ans;
    return 0;
}