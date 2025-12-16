#include <bits/stdc++.h>
using namespace std;

long long ans,n,m;
long long c,T;
long long mod = 998244353;
long long ji;
struct AA{
    long long v;
    long long id;
}a[50005];
bool cmp(AA x,AA y){
    if(x.v == y.v) return x.id < y.id;
    return x.v < y.v;
}
int er(AA x){
    int l = 1,r = n;
    int mid;
    while(l <= r){
        mid = (l+r)/2;
        if(a[mid].v / 2.0 >= x.v){
            r = mid-1;
        }else{
            l = mid+1;
        }
    }
    return mid;
}
int cc(int x,int y){
    if(x == 0 or y == 0){
        return 1;
    }
    int tot= 0;
    int tot2 = x;
    int tot3 = 1;
    for(int i = 1;i <= y;i++){
        tot += tot2/tot3;
        tot2 *= (x-i);
        tot3 *= i;
        tot %= mod;
    }
    return tot;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(long long i = 1;i <=n;i++){
           cin >> a[i].v;
           a[i].id = i;
        }
        sort(a+1,a+1+n,cmp);
        ji = 1;
        ans = 0;
        for(long long i = 1;i <=n;i++){
            //cout << a[i].v << ' ' <<a[i].id << endl;
            int u = er(a[i]);
            //cout << u << endl;
            if(n-u >= m){
                if((n-u)%2 != 0) ans += 1;
                else{
                    ans += (n-u)/2;
                }
                continue;
            }
            int s = min(m-(n-u),n-u);
            int o = cc(n - u,s);
           // cout << s << o << endl;
            ans += o;
        }
        cout <<ans;
    }

    return 0;
}
