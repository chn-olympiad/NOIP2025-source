#include <bits/stdc++.h>
using namespace std;
long long n,m;
int x[100200],y[100200];
bool cmp(int x,int y){
    return x < y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++) cin >> x[i] >> y[i];
    int mn = 2e9;
    for(int i = 1;i <= n;i++){
        if(x[i] + y[i] < mn) mn = x[i] + y[i];
    }
    sort(x + 1,x + n + 1,cmp);
    long long ans = 0;
    int idx = 1;
    while(x[2 * idx - 1] + x[idx * 2] < mn && m > 0 && idx <= n / 2){
        if(m < x[2 * idx - 1] + x[idx * 2]) break;
        m -= x[2 * idx - 1] + x[idx * 2];
        ans += 2;
        idx++;
    }
    ans += (m / mn) * 2;
    int res = m % mn;
    if(res > x[2 * idx - 1]) ans++;
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
