#include <iostream>
#include <algorithm>
using namespace std;

const int N = 1e5 + 5;

int n;
long long m,ans;
long long a[N],b[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
        b[i] += a[i];
        // if(b[i] == 266) cerr << a[i] << ' ' << b[i] - a[i] << endl;
    }

    sort(a + 1,a + n + 1);
    sort(b + 1,b + n + 1);

    for(int i = 1;i <= n;i++){
        // cerr << a[i] << ' ' << b[1] << endl;
        if(a[i] * 2 <= b[1]){
            ans++;
            m -= a[i];
        }else{
            if(i > 1) m += a[i - 1],ans--;
            ans += (m / b[1]) * 2;
            m %= b[1];
            if(i > 1 && m >= a[i - 1]) ans++,m -= a[i - 1];
            if(m >= a[i]) ans++,m -= a[i];
            // cerr << m << ' ' << a[i] << ' ' << b[1] << ' ' << ans << endl;
            break;
        }
    }

    cout << ans << endl;
}