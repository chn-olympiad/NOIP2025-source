#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
struct caddy{
    int x,y,id;
    long long sum;
    bool flag1 = false,vis = false;
}a[100005];
int n;
long long m;
bool flag2 = true;
bool vis[100005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x + a[i].y;
        // a[i].flag1 = a[i].x<a[i].y?false:true;
        a[i].id = i;
        if (a[i].x != a[i].y) flag2 = false;
    }
    if (flag2){
        sort(a+1,a+1+n,[](caddy x,caddy y){
            return x.sum < y.sum;
        });
        long long t1,t2;
        t1 = m / (a[1].x + a[1].y);
        t2 = m - t1 * (a[1].x+a[1].y);
        if (t2 >= a[1].x){
            cout << (t1*2)+1 << endl;
        }else cout << t1*2 << endl;
        return 0;
    }
    if (n == 1){
        long long t1,t2;
        t1 = m / (a[1].x + a[1].y);
        t2 = m - t1 * (a[1].x+a[1].y);
        if (t2 >= a[1].x){
            cout << (t1*2)+1 << endl;
        }else cout << t1*2 << endl;
        return 0;
    }
    sort(a+1,a+1+n,[](caddy x,caddy y){
        // if (x.flag1 && y.flag1) return x.sum < y.sum;
        // return x.flag1 > y.flag1;
        return x.sum < y.sum;
    });
    // for (int i = 1;i<=n;i++){
    //     cout << a[i].x << " " << a[i].y << " " << a[i].sum << endl;
    // }
    long long t1 = m / (a[1].x + a[1].y);
    long long t2 = m - t1 * (a[1].x+a[1].y);
    sort(a+1,a+1+n,[](caddy x,caddy y){
        return x.x < y.x;
    });
    t1 *= 2;
    for (int i = 1;i<=n;i++){
        if (t2 >= a[i].x){
            t2 -= a[i].x;
            t1++;
            a[i].vis = true;
        }
    }
    sort(a+1,a+1+n,[](caddy x,caddy y){
        long long real_x = x.vis?x.y:x.x;
        long long real_y = y.vis?y.y:y.x;
        return real_x < real_y;
    });
    for (int i = 1;i<=n;i++){
        // cout << a[i].x << " " << a[i].y << " " << a[i].sum << " " << a[i].vis << endl;
        long long t3;
        if (vis[a[i].id]) t3 = a[i].y;
        else t3 = a[i].x;
        if (t2 >= t3){
            t2 -= t3;
            t1++;
        }
    }
    cout << t1 << endl;
    return 0;
}