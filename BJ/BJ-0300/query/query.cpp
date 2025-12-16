#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50004];
signed main () {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n;
    for (int i = 1;i <= n;i++) {
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;
    while (q--) {
        int L,R;
        cin >> L >> R;
        __int128 ans = 0;
        for (int i = 1;i <= n;i++) {
            __int128 k = -1145141919810ll;
            for (int l = max(1ll,i - L + 1);l <= i;l++) {
                for (int r = i;r <= i + R - 1 && r <= n;r++) {
                    if (L <= r - l + 1 && r - l + 1 <= R) {
                        k = max((long long)k,a[r] - a[l - 1]);
                    }
                }
            }
            k += ((__int128)(1) << 62) * 4;
            ans ^= k;
        }
        cout << (unsigned long long)(ans) << endl;
    }
    return 0;
}
/*
cai hong li mian de ren 
ni men hao ma
ni na kuai le ma
wo qi dai de a
hai ji de ge chang ji de la la la ma

duo zai wu yan de ren
ni men hai pa ma
hai ji de xiao ma
hai ji de wo ma
hai ji de bao chi hao qi de sha gua

qu dao na li hui bu hui yi wu suo zhi
qu dao na li hui bu hui yi wu suo zhi
che zi jing guo le qiao
wo ji de zai na bian li dian mai de jiu
ke shi wo bu gan yi ge ren he
che zi you jing guo le shan
wo wang xiang kai zhe wo de lan muo tuo
ke shi wo ke shi wo

ke xi wo ba che mai le
wo de xin a wo de xin ye
zheng dong chu zu
chu chu dou gei ni
zhong hao de xian hua
zhi yu ni de bai fa
bie hai pa bie hai pa
you wo zai de difang a
yong yuan kai man le xian hua
zhiyu ni de bai fa
bie hai pa
yong yuan kai man
yong yuan kai man
yong yuan kai man
*/