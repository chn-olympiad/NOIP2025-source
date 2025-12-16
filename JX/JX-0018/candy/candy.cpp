#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 1e5 + 10; 
int n,m,t,h,ans,ff;
struct node{
    int x,y,sum;
}a[N];
bool cmp1(node x,node y){
      return x.sum < y.sum;
}
bool cmp2(node x,node y){
       return x.x < y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
   cin >> n >> m;
   for (int i = 1; i <= n; i++){
       cin >> a[i].x >> a[i].y;
       a[i].sum = a[i].x + a[i].y;
   }
    sort(a+1,a+n+1,cmp1);
    h = m/a[1].sum,t = m%a[1].sum,ff = a[1].sum;
    sort(a+1,a+n+1,cmp2);
    for (int i = h,l = 1; i >= max(0ll,h - n); i--){
        while(l <= n && t >= a[l].x) t-=a[l].x,l++;
        ans = max(ans,l - 1 + i*2);
        t+=ff;
    }
    cout << ans;
    return 0;
}