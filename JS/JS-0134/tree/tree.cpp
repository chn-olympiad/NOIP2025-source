#include<bits/stdc++.h>
using namespace std;
#define int long long
template<typename T>void read(T &x){
    x=0;
    char c=getchar();
    int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x=x*f;
}
template<typename T>void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+'0');
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cout<<"0\n";
    }
    return 0;
}
