#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 1e5 + 10;
int n, m, k;
int p[N];
int q[N*10];
struct node{
    int x, y;
}a[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int d = 3e9;
    for(int i = 1; i <= n; i++){
        cin >> a[i].x >> a[i].y;
        d = min(d, a[i].x + a[i].y);
    }
    int v = m%d;
    int ans = m/d*2;
   for(int i = 1; i <= n; i++){
       q[i] = a[i].x;
   }
   sort(q + 1, q + 1 + n);
   int maxn = ans;
   bool f = 0;
   for(int i = 1; i <= n; i++){
      //  cout << q[i] << "s";
        maxn = max(maxn, ans);
       if(q[i] <= v){
           ans++, f = 1, v -= q[i];
       }else{
           if(f && q[i] <= d + v){
               ans--;
               v = d + v - q[i];
               f = 0;
           }else break;
       }
   }
   maxn = max(maxn, ans);
    cout << maxn;
}
