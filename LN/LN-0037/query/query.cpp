#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5 * 1e4 + 5;
int n,a[N],q;
int beque[N];
int yihuo(int a1,int b){
    int l = 0;
    for(int i = 63;i >= 1;i--){
        l += !((a1 >> i) % 2 == (b >> i) % 2);
        l <<= 1;
    }
    return l;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;
    int l,r;
    for(int o = 1;o <= q;o++){
        memset(beque,0x8f,sizeof beque);
        cin >> l >> r;
        for(int i = 1;i <= n;i++){//i循环区间起点
            for(int j = l;j <= r && i + j - 1 <= n;j++){//j循环区间长度
                for(int ll = i;ll <= i + j - 1;ll++){//l循环区间中每一个数
                    beque[ll] = max(a[i + j - 1] - a[i - 1],beque[ll]);
//                    cout << i << "~" << i + j - 1 << ":" << ll << " " << beque[ll] << "/" << a[i + j - 1] - a[i - 1] << endl;
                }
            }
        }
//
//
//
//
        int l = beque[1];
        for(int i = 2;i <= n;i++){
            l = yihuo(l,beque[i] * i);
        }
        cout << l << endl;
//
//
//
//
    }
    return 0;
}
//q * n * (l - r)**2
