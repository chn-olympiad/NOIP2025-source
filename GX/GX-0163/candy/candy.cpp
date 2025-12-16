#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n , m , ans;
struct node{
    int x , y;
    int pos;
    double ave;
}p[100005];
void print(){
    if(m < 0){
        cout << ans;
        exit(0);
    }else if(m == 0){
        cout << ans + 1;
        exit(0);
    }else return;
}
void res(){
    if(m <= 0){
        cout << ans;
        exit(0);
    }
    for(int i = 1 ; i <= n ; ++i){
        int pos = p[i].pos;
        if(pos == 1){
            m -= p[i].y;
            print();
            ans++;
        }else{
            m -= p[i].x;
            print();
            ans++;
        }
    }
}
int main(){
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for(int i = 1 ; i <= n ; ++i){
        cin >> p[i].x >> p[i].y;
        p[i].ave = (double)(p[i].x + p[i].y) / 2;
    }
    sort(p + 1 , p + n + 1 , [&](const node& u , const node& v){
         if(u.ave != v.ave) return u.ave < v.ave;
         return u.x < v.x;
    });
    ll sum = p[1].x + p[1].y;
    p[1].pos = 2;
    double minn = p[1].ave;
    sort(p + 1 , p + n + 1 , [&](const node& u , const node& v){
         if(u.x != v.x) return u.x < v.x;
         return u.y < v.y;
    });
    int ps = -1;
    for(int i = 1 ; i <= n && p[i].x <= minn ; ++i){
        if(p[i].pos == 2) ps = i;
        m -= p[i].x;
        if(p[i].pos != 2) p[i].pos = 1;
        if(m < 0) break;
        ans++;
    }
    if(m <= 0){
        res();
    }else{
        if(ps == -1){
            ans += m / sum * 2;
            m -= m / sum * sum;
            res();
        }else{
            if(p[ps].y <= m){
                m -= p[ps].y;
                ans++;
                if(m <= 0) res();
                ans += m / sum * 2;
                m -= m / sum * sum;
                res();
            }else{
                cout << ans;
                return 0;
            }
        }
    }
    return 0;
}
