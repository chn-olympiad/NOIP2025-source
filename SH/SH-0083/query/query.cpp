#include<bits/stdc++.h>
using namespace std;
inline int read(){
    char c=getchar_unlocked();
    int f=0,x=1;
    while(!isdigit(c)){
        if(c=='-')x=-1;
        c=getchar_unlocked();
    }
    while(isdigit(c))f=f*10+c-'0',c=getchar_unlocked();
    return x*f;
}
int L[1050],R[1050];
int a[50005];
int maxsum[50005][33];
long long pre[50005];
long long qs[1024][50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        pre[i]=pre[i-1]+a[i];
    }
    memset(qs,-0x3f,sizeof(qs));
    int q=read();
    for(int i=1;i<=q;i++){
        L[i]=read(),R[i]=read();
    }
    if(n<=3000){
        for(int i=1;i<=q;i++){
            unsigned long long ans=0;
            for(int j=1;j<=n;j++){
                for(int len=L[i];len<=R[i];len++){
                    for(int k=max(j-len+1,1);k<=j;k++){
                        qs[i][j]=max(qs[i][j],pre[k+len-1]-pre[k-1]);
                    }
                }
                //cout<<qs[i][j]<<" ";
                ans^=(1ull*qs[i][j]*j);
            }
            printf("%llu\n",ans);
        }
    }
    return 0;
}
//g++ --std=c++14 -O2 query.cpp -o query -Wall -fsanitize=undefined,leak,address
//g++ --std=c++14 -O2 -static query.cpp -o query -Wall
