#include<bits/stdc++.h>
using namespace std;

int n, shouwei[100005];
long long m, ans;
struct candy{
    int x, y, sum;
    bool fst;
}c[100005];


bool cmpx(candy a, candy b){
    if(a.x != b.x)
        return a.x < b.x;
    return a.y < b.y;
}


int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        int xi, yi;
        cin >> xi >> yi;
        c[i].x = xi;
        c[i].y = yi;
        c[i].sum = xi + yi;
    }
    int minsum = 2000000009;
    for(int i = 1; i <= n; i++)
        if(c[i].sum < minsum)
            minsum = c[i].sum;
    //cout << "minsum" << minsum << endl;
    sort(c+1, c+n+1, cmpx);
    for(int i = 1; 2 * c[i].x <= minsum; i++){//touji
        if(m > c[i].x){
            m -= c[i].x;
            c[i].fst = 1;
            ans++;
            //cout << "touji" << c[i].x << endl;
        }
        else{
            //cout << ans;
            return 0;
        }
    }

    ans += (m / minsum) * 2;
    //cout << "duoshu" << (m / minsum) * 2 << " " << minsum << endl;
    m %= minsum;
    //cout << "mleft" << m << endl;
    for(int i = 1; i <= n; i++){
        if(c[i].fst)
            shouwei[i] = c[i].y;
        else
            shouwei[i] = c[i].x;
    }
    sort(shouwei+1, shouwei+n+1);
    for(int i = 1; i <= n; i++){
        if(m >= shouwei[i]){
            m -= shouwei[i];
            ans++;
            //cout << "shouwei" << shouwei[i] << endl;
        }
        else{
            cout << ans;
            return 0;
        }
    }
    return 0;
}
