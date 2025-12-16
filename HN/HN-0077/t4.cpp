#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAXN 1000005
inline int read(){
    int k=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){k=k*10+c-'0';c=getchar();}
    return k*f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x<=9)putchar(x+'0');
    else{write(x/10);putchar(x%10+'0');}
}
int n,m,q,k;
int main(){
    n=read();
    write(n);
    return 0;
}
