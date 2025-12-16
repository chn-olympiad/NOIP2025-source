#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+50;
struct candy{
    int pri,num;
    bool operator<(const candy a){
        return pri*a.num<a.pri*num;
    }
}a[MAXN*2];
bool vis[MAXN*2];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i*2-1]={x,1};
        a[i*2]={x+y,2};
    }
    sort(a+1,a+n*2+1);
    int f=1e18;
    for(int i=1;i<=2*n;i++){
        if(a[i].num==1&&a[i].pri>m)break;
        if(a[i].num==1){
            vis[i]=1;
            m-=a[i].pri;
            ans++;
        }else{
            int cnt=m/a[i].pri;
            f=a[i].pri;
            m-=cnt*a[i].pri;
            ans+=2*cnt;
        }
    }
    for(int i=1;i<=2*n;i++){
        if(a[i].num==1&&vis[i]){
            if(m+a[i].pri>=f){
                ans++;
                break;
            }
        }
    }
    cout<<ans<<'\n';
    return 0;
}
