#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 5;
//huanxue 929086
long long n , m , ans = 0 , cnt = 0 , tmp = maxn;
long long a[maxn][2] , x[maxn] , y[maxn];
inline int read(){
    char c = getchar();
    int f = 1 , x = 0;
    while(c < '0' || c > '9'){
        if(c == '-') f = -f;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + (int)(c - '0');
        c = getchar();
    }
    return x * f;
}
int main(){
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    n = read() , m = read();
    long long tmpm = m;
    for(int i = 1 ; i <= n ; i++){
        a[i][0] = read();
        a[i][1] = read();
        x[++cnt] = a[i][0];
        y[cnt] = a[i][0] + a[i][1];
    }
    sort(x + 1 , x + cnt + 1);
    sort(y + 1 , y + cnt + 1);
    x[++cnt] = y[1];
    //for(int i = 1 ; i <= cnt ; i++) cout << x[i] << " ";
    for(int i = 1 ; i <= cnt - 1 ; i++){
        if(x[i] * 2 < x[cnt] && m >= x[i]){
            ans++;
            m -= x[i];
        }
        else{
            tmp = i;
            break;
        }
    }
    ans += (m / x[cnt]) * 2;
    m %= x[cnt];
    for(int i = tmp ; i < cnt ; i++){
        if(m >= x[i]){
            ans++;
            m -= x[i];
        }
        else break;
    }
    long long mm = (tmpm / x[cnt]) * 2;
    tmpm %= x[cnt];
    for(int i = 1 ; i < cnt ; i++){
        if(tmpm >= x[i]){
            tmpm -= x[i];
            mm++;
        }
        else break;
    }
    cout << max(ans , mm);
    return 0;
}
//2025 NOIP
//Adorable_ briquette huanxue z_yq RP += INF

//9:10 xie wan le kan da yang li
//9:25 fa xian yi dui wen ti , gai hao le
//9:48 da yang li ka yi ge 6 hao nan shou
//9:50 gou zao bu chu lai hack , suan le xian kai T2,z_yq he briquette ken ding yi jing A T1 le

//10
//3 4 5

//15
//1 7
//2 3
//3 1

//1 1
//8 2
//2 1
//5 2
//3 1
//4 2

//juece
//15
//1 2 3 4

