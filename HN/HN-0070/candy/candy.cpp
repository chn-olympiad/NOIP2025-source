#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans,k,p=LONG_LONG_MAX,mid,ma;
struct Node{
    long long x,y;
}a[100005];
bool cmp(Node w,Node v){
    return w.x<v.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<k+p){
            k=a[i].x,p=a[i].y;
        }
    }
    mid=(k+p)>>1;
    if(n==1){
        ans+=(m/(k+p));
        m%=mid;
        if(m>=a[1].x) ans++;
        cout<<ans;
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    // for(int i=1;i<=n;i++){
    //     cout<<a[i].x<<' '<<a[i].y<<'\n';
    // }
    for(int i=1;i<=n;i++){
        if(m>=a[i].x&&a[i].x<=mid){
            m-=a[i].x,ans++;
            ma=a[i].x;
        }else{
            break;
        }
    }
    // cout<<ans<<'\n';
    ans+=m/(k+p)*2;
    m%=(k+p);
    // cout<<ans<<'\n';
    for(int i=1;i<=n;i++){
        if((ma+m>=a[i].x+a[i].y)||(a[i].x>mid&&m>=a[i].x)){
            ans++;
            break;
        }
    }
    cout<<ans;
    return 0;
}