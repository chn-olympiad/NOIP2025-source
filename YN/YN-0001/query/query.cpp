#include<bits/stdc++.h>
namespace IO{
    int read(){
        int x=0,f=1;
        char ch=getchar_unlocked();
        while(ch<'0'||ch>'9'){
            if(ch=='-')f=-1;
            ch=getchar_unlocked();
        }
        while(ch>='0'&&ch<='9'){
            x=(x<<3)+(x<<1)+ch-'0';
            ch=getchar_unlocked();
        }
        return x*f;
    }
    void write(int x){
        if(x<0){
            x=-x;
            putchar_unlocked('-');
        }
        if(x<10){
            putchar_unlocked(x+'0');
            return;
        }
        write(x/10);
        putchar_unlocked(x%10+'0');
    }
}
using namespace IO;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    return 0;
}