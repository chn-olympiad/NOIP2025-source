#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=5e4+10;
const int INF=0x3f3f3f3f;
inline int read(){
    int b=0,f=1;
    char c;
    c=getchar();
    while(c<'0'||c>'9') {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        b=b*10+c-'0';
        c=getchar();
    }
    return b*f;
}
int n,a[N];
int q;
int sum[N];
ull cnt;
int m[N];
int st[70][N];

int k[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    int x,y;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=32;j++){
            x=0;
            y=0;
            if(i>=j)x=sum[i]-sum[i-j];
            if(i+j<=n) y=sum[i+j]-sum[i];
            st[j][i]=max(x,y);
        }
    }
    q=read();
    for(int i=1;i<=q;i++){
        cnt=0;
        x=read();
        y=read();
        if(x==y){
            for(int j=1;j<=n;j++){
                cnt+=j*a[j];
            }
        }else{
            for(int r=x;r<=y;r++){
                for(int j=1;j<=n;j++){
                    k[j]=max(k[j],st[r][j]);
                }
            }
            for(int j=1;j<=n;j++){
                cnt+=j*k[j];
                k[j]=-1000000;
            }
        }
        cout<<cnt<<"\n";
    }
    
    return 0;
}