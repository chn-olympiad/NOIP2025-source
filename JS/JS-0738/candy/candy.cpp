#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll len=1e5+10;
ll n,m,mi=1e10,idx,ans;
struct node{
    ll x,y;
}a[len];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<mi){
            mi=a[i].x+a[i].y;
            idx=i;
        }
    }
    /*for(int i=1;i<=n;i++){
        cout<<a[i].x<<' '<<a[i].y<<'\n';
    }
    cout<<'\n'<<idx<<' '<<mi;*/
    for(int i=1;i<=n;i++){
        if(i!=idx&&a[i].x*2<=mi){
            m-=a[i].x;
            ans++;
        }
    }
    ans+=ll(m*1.0/mi)*2;
    m-=ll(m*1.0/mi)*mi;
    if(a[idx].x<=m){
        ans++;
        m-=a[idx].x;
    }
    for(int i=n;i>=1;i--){
        if(i!=idx&&a[i].x*2<=mi){
            if(m+a[i].x>=mi){
                ans++;
                m=m+a[i].x-mi;
            }
        }
    }
    cout<<ans;
    return 0;
}
//easiest in noip history
//09:07 test 6 failed...output 82 instead of 83
//09:39 passed all but i'm not sure if i ac...maybe still have problems i haven't found
//i'll just go to T2 for now\
// There must be many 200+ this year
//i'm gonna be the last
