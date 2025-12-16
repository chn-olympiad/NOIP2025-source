#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int read(){
    int x=0,f=1;char c=getchar();
    while(!isdigit(c)&&c!='-') c=getchar();
    if(c=='-') f=-1;
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    } 
    return f*x;
}
const int N=3010,INF=1e16;
int n,a[N],q,k[N];
void write(__int128 x){
    if(x<10){
        cout<<long(x);
        return;
    }
    write(x/10);
    cout<<long(x%10); 
}
__int128 x=1;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=64;i++) x=x*2;
    if(n<=3000){
        for(int i=1;i<=n;i++) a[i]=read();
        q=read();
        while(q--){
            int L=read(),R=read();
            __int128 ans=0;
            for(int i=1;i<=n;i++){
                int maxn=-INF;
                for(int j=1;j<=i;j++){
                    int sum=0;
                    for(int k=j;k<=n;k++){
                        sum+=a[k];
                        if(k-j+1>R||k-j+1<L||k<i) continue;
                        maxn=max(maxn,sum);
                    }
                }
                maxn*=i;
                __int128 t=maxn;
                if(maxn<0) t=t+x;
                ans=ans^t;
            }
            write(ans);
            cout<<endl;
        }
    }
    
    return 0;
}