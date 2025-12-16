#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5 , inf = 0x3f3f3f3f;
typedef long long ll;
inline int read() {
    int f = 0 , x = 0 , ch = getchar();
    while('9' < ch || ch < '0') f |= ch == '-' , ch = getchar();
    while('0' <= ch && ch <= '9') x = x * 10 + ch - '0' , ch = getchar();
    return f ? -x : x;
}
int main() {
    //ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    
    return 0;
}
