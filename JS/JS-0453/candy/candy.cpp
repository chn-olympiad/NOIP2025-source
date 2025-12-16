#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxl=1e5+10;
struct node{
    ll x,y;
}a[maxl];
bool cmp(node aa,node bb){
    return aa.x<bb.x;
}
ll n,m,mi,mixy,sum,ans,pos;
int main(){
    freopen("candy.in","r",stdin);
    freopen("cnady.out","w",stdout);
    cin>>n>>m;
    mi=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        mi=min(mi,a[i].x+a[i].y);
    }
    //cout<<mi<<'\n';
    sort(a+1,a+1+n,cmp);
    //for(int i=1;i<=n;i++){
    //    cout<<a[i].x<<" "<<a[i].y<<'\n';
    //}
    for(int i=1;i<=n;i+=2){
        if(i+1<=n){
            if(a[i].x+a[i+1].x<=mi&&sum+a[i].x+a[i+1].x<=m){
                sum+=a[i].x+a[i+1].x;
                pos=i+1;
                ans+=2;
            }
        }
    }
    //cout<<sum<<" "<<ans<<'\n';
    ans+=(m-sum)/mi*2;
    sum+=(m-sum)/mi*mi;
    //cout<<sum<<" "<<ans<<'\n';

    mixy=1e18;
    for(int i=1;i<=n;i++){
        if(i>pos)mixy=min(mixy,a[i].x);
        else mixy=min(mixy,a[i].y);
    }
    //cout<<mixy<<'\n';
    if(m-sum>=mixy)ans++;
    cout<<ans<<'\n';
    //cout<<10000/266<<" "<<10000-10000/266*266<<'\n';
    return 0;
}
