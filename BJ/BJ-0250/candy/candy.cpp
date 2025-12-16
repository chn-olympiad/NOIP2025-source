#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
pair<int,int> a[100005];
signed main(){
    freopen("candy7.in","r",stdin);
    freopen("candy7.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin>>n>>m;
    int mn=1e15,plc;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(mn>a[i].x+a[i].y){
            plc=i;
            mn=a[i].x+a[i].y;
        }
    }
    sort(a+1,a+n+1);
    int ans=0;
    for(int i=1;i<=n;i++){
        if(a[i].x<=mn/2&&m>=a[i].x){
            ans++;
            m-=a[i].x;
            swap(a[i].x,a[i].y);
        }
    }
    ans+=m/mn*2;
    m%=mn;
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
