#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 +10;
int n,m;;
struct node{
    int x,y;
    bool operator < (const node &ret) const{
        return x < ret.x;
    }
}a[N];
int now,sum = LONG_MAX,ans;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i = 1;i <= n;i++){
         cin>>a[i].x>>a[i].y;
         sum = min(sum,a[i].x + a[i].y);
    }
    sort(a + 1,a + n +1);
    now = m % sum;
    ans = (m - now) / sum * 2;
    for(int i = 1;i <= n;i++){
        if(a[i].x <= now){
            now -= a[i].x;
            ans++;
        }else{
            if(a[i].x + a[i + 1].x <= now + sum && i != n){
                now = now + sum - a[i].x - a[i + 1].x;
                i++;
            }else break;
        }
    }
    cout<<ans;
    return 0;
}
