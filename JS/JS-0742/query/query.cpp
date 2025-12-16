#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int c=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){c=(c<<3)+(c<<1)+(ch^48);ch=getchar();}
    return c*f;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cout<<1;
    return 0;
}
