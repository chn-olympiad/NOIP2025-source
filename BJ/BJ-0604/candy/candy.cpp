#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct candy{
    int x,y;
}a[N];
int n,m,min2=1e18,ans,flag,from;
bool cmp(candy x,candy y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<min2){
            min2=a[i].x+a[i].y;
            flag=i;
        }
    }
    for(int i=1;i<n;i++){
        if(i==flag) continue;
        if(a[i].x>min2/2){
            from=i;
            break;
        }
        ans++;
        m-=a[i].x;
    }
    ans+=(m/min2)*2;
    m%=min2;
    for(int i=from-1;i>=1;i--){
        if(m+a[i].x>=min2){
            m=(m+a[i].x)-min2;
            ans++;
            flag=i;
        }
        else break;
    }
    for(int i=flag;i<=n;i++){
        if(a[i].x<=m){
            m-=a[i].x;
            ans++;
        }
        else break;
    }
    cout<<ans<<endl;
    return 0;
}
