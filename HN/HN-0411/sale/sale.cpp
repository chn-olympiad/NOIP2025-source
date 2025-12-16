#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,m;
struct pi{
    int id,x,f;
    double d;
}b[500005];
double a[50005];
bool f[50005];
int cnt;
bool ff[50005];
bool cmp(pi x,pi y){
    if(x.d == y.d){
        if(x.x == y.x){
            return x.id < y.id;
        }
        return x.x > y.x;
    }
    return x.d > y.d;
}
void check(){
    for(int i = 1 ; i <= n ; i ++){
        b[i].x = a[i];
        b[i].id = i;
        if(f[i])b[i].d = a[i];
        else b[i].d = a[i] / 2;
        ff[i] = 0;
        b[i].f = f[i];
    }
    sort(b + 1 , b + 1 + n , cmp);
    int mm = m;
    for(int i = 1 ; i <= n ; i ++){
        if(b[i].f){
            if(mm >= 1){
                mm --;
                ff[i] = 1;
            }
        }else{
            if(mm >= 2){
                mm -= 2;
                ff[i] = 1;
            }
        }
    }
    int s1 = 1e9,s2 = 1e9,s3 = 0;
    for(int i = 1 ; i <= n ; i ++){
        if(b[i].f && ff[i]){
            if(b[i].x <= s1){
                s2 = s1;
                s1 = b[i].x;
            }else if(b[i].x <= s2){
                s2 = b[i].x;
            }
        }
        if(!b[i].f && !ff[i]){
           s3 = max(s3 , b[i].x);
        }
    }
    if(s1 == 1e9 && s2 == 1e9)s1 = s2 = s3 = 0;
    if(mm)s2 = 0;
    if(s3 <= s1 + s2){
        // cout << s3 << "\n";
        // for(int i = 1 ; i <= n ; i ++){
        //     cout << b[i].x << " ";
        // }
        // cout << "\n";
        // for(int i = 1 ; i <= n ; i ++){
        //     if(f[i])cout << "1 ";
        //     else cout << "2 ";
        // }
        // cout << "\n";
        // for(int i = 1 ; i <= n ; i ++){
        //     cout << ff[i] << " ";
        // }
        // cout << "\n";
        cnt ++;
    }
    return;
}
void dfs(int k){
    if(k == n + 1){
        check();
        return;
    }
    f[k] = 1;
    dfs(k + 1);
    f[k] = 0;
    dfs(k + 1);
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    cin >> c >> T;
    while(T --){
        cin >> n >> m;
        cnt = 0;
        for(int i = 1 ; i <= n ; i ++){
            cin >> a[i];
        }
        if(n <= 10){
            dfs(1);
            cout << cnt << "\n";   
            continue;
        }
        // if(m == 2){
        //     for(int i = 1 ; i <= n ; i ++){
        //         for(int j = 1 ; j <= n ; j ++){
        //             if(a[i] + a[j] > )
        //         }
        //     }
        // }
    }
    return 0;
}