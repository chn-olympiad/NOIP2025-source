#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5+5;

struct node {
    long long x, y;
    float temp, s;
    bool vis = false;
    void get_s() {
        temp = (x+y) >> 1;
        s = min(x * 1.0 , temp * 1.0);
        if(s == temp) vis = true;
        return ;
    }
};
int n;
long long m;
node a[maxn];

bool cmp1(node x, node y) {
    if(x.s == y.s) return x.x < y.x;
    return x.s < y.s;
}

void swarp(long long &x, long long &y) {
    long long temp = x;
    x = y;
    y = temp;
    return ;
}

void fond(int l, int r) {
    if(l == r) {
        sort(a+1, a+r+2, cmp1);
        return;
    }
    int mid = (l+r) >> 1;
    if(a[1].s <= a[mid].s) {
        fond(l, mid);
        return ;
    }else if(a[1].s > a[mid].s) {
        fond(mid+1, r);
        return ;
    }
    return ;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        a[i].get_s();
    }
    a[0].x = 0;
    a[0].y = 0;
    sort(a+1, a+n+1, cmp1);
    long long cnt = 0, b[maxn], temp = 0;
    while(m - a[1].x >= 0) {
        if(a[1].vis == true && m - a[1].x - a[1].y >= 0) {
            cnt += 2;
            m = m - a[1].x - a[1].y;
        } else {
            cnt++;
            temp++;
            m -= a[1].x;
            b[temp] = a[1].x;
            swarp(a[1].x, a[1].y);
            a[1].get_s();
            fond(1, n);
        }
    }
    if(m + b[temp] - a[1].x - a[1].y >= 0) {
        cnt++;
        m = m + b[temp] - a[1].x - a[1].y;
    }
    for(int i = 1; i <= n; i++) {
        if(m - a[i].x >= 0) {
            m-=a[i].x;
            cnt++;
        }
    }
    cout << cnt << endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
