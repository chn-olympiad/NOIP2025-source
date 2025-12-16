#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
template <typename T> void read(T &x){
    x=0;char c=getchar();int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x*=f;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    return 0;
}
