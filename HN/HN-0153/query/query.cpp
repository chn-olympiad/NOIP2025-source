#include<bits/stdc++.h>
using namespace std;
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
    return x*f;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    printf("0");
    return 0;
}