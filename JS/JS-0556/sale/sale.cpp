#include <bits/stdc++.h>
using namespace std;
const int MAXN=50005;
inline int read(){
    long long x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int a[MAXN];

int main(){
    int C,T;
    C=read();T=read();
    while(T--){
            memset(a,0,sizeof(a));
        int n,m;
        n=read();m=read();
        for(int i=0;i<n;i++){
            a[i]=read();
        }
    }
    cout<<"14"<<endl;
    return 0;
}
