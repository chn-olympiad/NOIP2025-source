#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=9988353;
const int N=100005;
struct node{
    int x,y;
}ca[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    cin>>n>>m;
    int zx=INT_MAX;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&ca[i].x,&ca[i].y);
    }
    sort(ca+1,ca+n+1,cmp);
    for(int i=1;i<=n;i++){
        int z=ca[i].x+ca[i].y;
        if(z<zx){
            zx=z;
        }
    }
    // cout<<zx<<endl;
    // for(int i=1;i<=n;i++){
    //     cout<<ca[i].x<<' '<<ca[i].y<<endl;
    // }
    int k=n;
    ll ans=0;
    ll w=0;
    for(int i=1;i<=n;i++){
        if(ca[i].x<=zx/2&&m>=ca[i].x){
            m-=ca[i].x;
            ans++;
        }
        else {
            k=i;
            break;
        }
        // cout<<m<<endl;
    }
    ans+=(m/zx)*2;
    m=m-(m/zx)*zx;
    int f=0;
    for(int i=k;i<=n;i++){
        if(m>=ca[i].x){
            f=1;
            m-=ca[i].x;
            ans++;
        }
        else {
            break;
        }
    }
    if(f==0){
        // cout<<1;
        if(k!=n){
            // cout<<2;
            if(m+ca[k].x>zx)ans++;
        }
    }
    cout<<ans;
    return 0;
}