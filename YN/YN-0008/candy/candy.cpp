#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define For(x,y,z) for(int x = y;x <= z;x++)

inline int read(){
    int x=0,f = 1;char ch;
    while((ch=getchar()) < '0' || ch > '9') if(ch == '-') f = -1;
    while(ch <= '9' && ch >= '0')  x = (x << 3)+(x << 1)+(ch^48),ch=getchar();
    return x*f;
}
inline ll readl(){
    ll x=0,f = 1;char ch;
    while((ch=getchar()) < '0' || ch > '9') if(ch == '-') f = -1;
    while(ch <= '9' && ch >= '0')  x = (x << 3)+(x << 1)+(ch^48),ch=getchar();
    return x*f;
}

ll x[100010][2];
ll y[100010];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n=read();
    ll m=readl();
    int a = 0,minn = INT_MAX;
    For(i,1,n){
        x[i][0]=read(),x[i][1] = read();
        if(minn >= x[i][0]+x[i][1]){
            a = i,minn = x[i][0]+x[i][1];
        }
        y[i] = x[i][0];
    }
    sort(y+1,y+n+1);
    // cerr << minn << endl;
    ll ans = m/minn*2;
    ll summ = y[1];
    for(int i = 1;i <= n && y[i] <= minn && summ <= m;i++,summ += y[i]){
        ans = max(ans,(m-summ)/minn*2+i);
    }
    cout << ans;
    return 0;
}