#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100010,M = (1e18)+10;
int n,m;
struct node{
    int x,y;
    int s;
}a[N];
int mins = 0x3f3f3f3f3f3f3f3f;
bool cmp(node a,node b){
    return a.x<b.x;
}
int ans = 0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i = 1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].s = a[i].x+a[i].y;
        mins = min(mins,a[i].s);
    }
    sort(a+1,a+n+1,cmp);
    int cnt = (m/mins);
    ans+=cnt*2;
    int val = m-(cnt*mins);
    int pos = 0,c = 0;
    for(int i = 1;i+1<=n;i+=2){
        int v = a[i].x+a[i+1].x;
        if(v<mins&&c+v<=m){
            val-=v;
            ans+=2;
            c+=v;
            pos = i+1;
            if(val<0){
                val+=mins;
                ans-=2;
            }
        }else{
            break;
        }
    }
    if(pos!=n&&val>=a[pos+1].x){
        ans++;
    }else if(val+a[pos].x>=mins){
        ans++;
    }
    cout<<ans;
    return 0;
}
