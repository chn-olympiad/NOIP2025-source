#include<bits/stdc++.h>
using namespace std;
int n; long long m;
const int N = 1e6 + 10;
struct Candy{
    int l, r;
    bool operator< (const Candy &W)const{
        return (l + r) < (W.l + W.r);
    }
}candy[N];
int f[N];
int ans = -2e9;
int tag[N], tag2[N];
int main(){
    freopen("candy3.in","r",stdin);
    freopen("candy3.out","w",stdout);
    scanf("%d%d", &n, &m);
    for(int i = 0; i < n; i ++){
        int fir,sec;
        scanf("%d%d", &fir, &sec);
        candy[i] = {fir, sec};
    }
    sort(candy, candy + n);
    for(int j = candy[0].l; j <= m; j ++){
        if(tag[j - candy[0].l] % 2 == 0 && (tag2[j - candy[0].l] % 2 == 1 || j - candy[0].l == 0)){
            if(f[j - 1] < f[j - candy[0].l] + 1){
                f[j] = f[j - candy[0].l] + 1;
                tag[j] += 1;
            }else{
                f[j] = f[j - 1];
            }
        }else if(tag2[j - candy[0].r] % 2 == 0 && tag[j - candy[0].r] % 2 == 1){
            if(f[j - 1] < f[j - candy[0].r] + 1){
                f[j] = f[j - candy[0].r] + 1;
                tag2[j] += 1;
            }else{
                f[j] = f[j - 1];
            }
        }else{
            f[j] = f[j - 1];
        }
    }
    printf("%d", f[m]);
    return 0;
}
