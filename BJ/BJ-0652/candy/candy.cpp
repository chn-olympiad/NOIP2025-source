#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int N = 1e5 + 5;
int n;
long long m;
int b[N];

struct node{
    int x, y;
} a[N];

bool operator<(node a, node b){
    if (a.x + a.y != b.x + b.y){
        return a.x + a.y < b.x + b.y;
    }
    return a.x < b.x;
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++){
        cin >> a[i].x >> a[i].y;
    }
    sort(a + 1, a + n + 1);
    long long cnt = m / (a[1].x + a[1].y) * 2;
    m %= a[1].x + a[1].y;
    if (a[1].x <= m){
        cnt++, m -= a[1].x;
    }
    for (int i = 1; i < n; i++){
        b[i] = a[i + 1].x;
    }
    sort(b + 1, b + n);
    int cur = 0;
    while (cnt && cur + 1 < n){
        if (cnt % 2 == 0 && b[cur + 1] <= a[1].y){
            cnt--, m += a[1].y;
        }
        else if (cnt % 2 == 1 && b[cur + 1] <= a[1].x){
            cnt--, m += a[1].x;
        }
        else if (cnt >= 2 && cur + 2 < n && b[cur + 1] + b[cur + 2] <= a[1].x + a[1].y){
            cnt -= 2, m += a[1].x + a[1].y;
        }
        bool flag = 0;
        while (cur + 1 < n && b[cur + 1] <= m){
            cur++; m -= b[cur], flag = 1;
        }
        if (!flag){
            break;
        }
    }
    cout << cnt + cur;
    return 0;
}