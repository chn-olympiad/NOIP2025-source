#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, x[100005], y[100005], z[100005], min_z=INT_MAX, ans=0, s=0, cnt=0, ptr=0;
long long m;
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i=0;i<n;i++){
        cin >> x[i] >> y[i];
        z[i] = x[i] + y[i];
        min_z = min(z[i], min_z);
    }
    sort(x, x+n);

    int ans2=0, m2=m;
    ans2 += 2*(floor(m2 / (double) min_z));
    m2 -= (ans2 / 2) * min_z;
    for(int i=0; i<n; i++){
        if(m2 >= x[i]){
            m2-= x[i];
            ans2++;
        }
        if(m2 <= 0) break;
    }

    ans += 2*(floor(m / (double) min_z));
    m -= (ans / 2) * min_z;
    for(;ptr<n;ptr++){
        s += x[ptr];
        cnt++;
        if(cnt >= 2 && s < min_z){
            ans = ans - 2 + cnt;
            m = m + min_z - s;
            s = 0; cnt = 0;
        }
        if(cnt == 1 && s >= min_z) break;
    }

    for(int i=ptr; i<n; i++){
        if(m >= x[i]){
            m -= x[i];
            ans++;
        }
        if(m <= 0) break;
    }
    ans += 2*(floor(m / (double) min_z));
    m -= (ans / 2) * min_z;
    cout << max(ans,ans2) << endl;
    fclose(stdin);
    fclose(stdout);
}