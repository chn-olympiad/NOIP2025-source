#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5+5;
ll read(){
    ll a = 1,ans = 0;
    char x = getchar();
    while(x < '0'||x > '9'){
        if(x == '-')a = -1;
        x = getchar();
    }while (x >= '0'&&x <= '9'){
        ans = ans*10 + x-'0';
        x = getchar();
    }
    return a*ans;
}
ll a[N],b[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n = read(),m = read();
    for(int i = 1;i <= n;i ++){
        ll x = read(),y = read();
        a[i] = x;
        b[i] = x+y;
    }
    sort(a+1,a+1+n);sort(b+1,b+1+n);
    ll ans = (m/b[1])*2,nans = 0;
    m %= b[1];
    ll curs = 0,curval = 0;
    for(int i = 1;i <= n;i ++){
        curs += a[i];curval ++;
        if((curs <= m)||(curval >= 2&&curs <= m+b[1]&&ans >= 2)){
            m -= curs;
            if(m < 0){m += b[1];ans -= 2;}
            nans += curval;
            curs = curval = 0;
        }
    }
    cout<<ans + nans;
    return 0;
}