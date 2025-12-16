#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1e4 + 10;
const ll mod = 998244353;

double a[N];

struct node{
    double x, y, z;
}b[N];

bitset<30> bs;

bool cmp(node a, node b){
    if(a.x != b.x) return a.x > b.x;
    return a.y > b.y;
}

bool cmp2(node a, node b){
    return a.y > b.y;
}

bool cmp3(node a, node b){
    return a.z < b.z;
}


int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--){
       ll n, m;
       cin >> n >> m;
       for(int i = 1; i <= n; i++) cin >> a[i];
       bool flag = 0;
       for(int i = 2; i <= n; i++){
            if(a[i] != a[i - 1]) flag = 1;
        }
        if(!flag){
            cout << (n * n) % mod << endl;
            continue;
        } 
        int ans = 0;
        for(int i = 0; i < (1 << n); i++){
            bs = i;
            for(int j = 0; j < n; j++){
                if(bs[j]) b[j + 1] = {a[j + 1] / 2.00, a[j + 1], 2.00};
                else b[j + 1] = {a[j + 1], a[j + 1], 1.00};
            }
            sort(b + 1, b + n + 1, cmp);
            double sum1 = 0, sum2 = 0, sum3 = 0;
            int cnt1 = 0, cnt2 = 0, cnt3 = 0;
            for(int j = 1; j <= n; j++){
                if(cnt1 + b[j].z <= m){
                    sum1 += b[j].y; cnt1 += b[j].z;
                }
            }
            sort(b + 1, b + n + 1, cmp2);
            for(int j = 1; j <= n; j++){
                if(cnt2 + b[j].z <= m){
                    sum2 += b[j].y; cnt2 += b[j].z;
                }
            }
            sort(b + 1, b + n + 1, cmp3);
            for(int j = 1; j <= n; j++){
                if(cnt3 + b[j].z <= m){
                    sum3 += b[j].y; cnt3 += b[j].z;
                }
            }
            if(sum1 >= sum2 && sum1 >= sum3){
				//for(int j = 0; j < n; j++) cout << bs[j] + 1;
				//cout << endl;
				ans = (ans + 1) % mod;
			}
        }
        cout << ans << endl;
    }
    
}
