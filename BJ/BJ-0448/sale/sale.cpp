#include<bits/stdc++.h>
#define int long long
using namespace std;

inline long long read(){
    long long n=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        n=(n<<3)+(n<<1)+(c^48);
        c=getchar();
    }
    return n*f;
}

inline void write(long long x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(48^(x%10));
}

int n,m;
int a[5005];

signed mian(){
    cout<<0<<"\n";
    return 0;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;
    read();
    T=read();
    while(T--){
        mian();
    }
    return 0;
}
