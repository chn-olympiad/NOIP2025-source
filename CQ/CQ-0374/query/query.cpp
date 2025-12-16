/********************
 * @GavinCQTD
 * 2025/11/29 NOIP
 * D. query
 * 2000 ms / 512 MB
********************/

#include <iostream>
#include <cstdio>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

namespace Gavin{
    int n,q,a[50005];
    ll suma[50005];
    
    int main(){
        cin >> n;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            suma[i] = suma[i-1]+a[i];
        }
        
        cin >> q;
        for(int i=1;i<=q;i++){
            int L,R;
            ull ans=0;
            cin >> L >> R;
        }

        return 0;
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    return Gavin::main();
}

/*
如此困难 T4

欢迎关注 THUPC 2026 “吃饺子不吐饺子皮”队

欢迎关注可爱 xyx

欢迎关注 key 社新作 Anemoi

希望死搁2拿下tga

原神uid：267899754

舟uid：忘了

崩铁uid：115323002

查阅我的成分可以去看 CSP-J CQ-J00499 T1
*/

