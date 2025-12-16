#include<bits/stdc++.h>
using namespace std;
unsigned long long a[50010],n,q,l,r,ans;
template<typename T> inline void read(T &x){
    x=0;
    char ch=getchar();
    bool f=true;
    while(!isdigit(ch)){
        if(ch=='-') f=false;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=f?x:-x;
}
template<typename T> inline void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10^48);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i=1;i<=n;++i)
        read(a[i]);
    read(q);
    while(q--){
        read(l),read(r);
        for(int i=1;i<=n;++i)
            ans^=(i*a[i]);
        write(ans),putchar('\n');
    }
    return 0;
}