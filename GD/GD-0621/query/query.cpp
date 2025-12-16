#include <iostream>
#include <algorithm>
using namespace std;
inline int read(){
    int x=0,flg=0; char ch=getchar();
    while(ch<'0' || ch>'9'){if(ch=='-') flg=1; ch=getchar();}
    while(ch>='0' && ch<='9') x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return flg ? ~(x-1) : x;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    puts("iakioi");
    return 0;
}
