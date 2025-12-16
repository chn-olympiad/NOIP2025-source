#include <bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m;
struct node{
    int x,y;
} nm[N];
int d1[N],d2[N];
int arr[N];
int ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>nm[i].x>>nm[i].y;
        d1[i]=nm[i].x;
        d2[i]=nm[i].x + nm[i].y;
    }
    sort(d1+1,d1+n+1);
    sort(d2+1,d2+n+1);
    for(int i=1;i<=n;++i){
        arr[i]=arr[i-1]+d1[i];
    }
    if(d2[1] <= d1[1]*2){
        ans+=m/d2[1]*2ll;
        m%=d2[1];
        for(int i=1;i<=n;++i){
            if(m >= d1[i]){
                m-=d1[i];
                ans++;
            }
        }
        cout<<ans<<'\n';
    }else{
        int lin=m;
        int res=0;
        for(int i=0;i<=n;++i){
            lin=m;
            res=0;
            lin-=arr[i];
            res=i;
            res+=(lin/d2[1]*2ll);
            ans=max(ans,res);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
