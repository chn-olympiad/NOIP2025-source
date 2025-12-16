#include<bits/stdc++.h>
#define int long long
#define N 50005
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void print(int x){
    if(x<0){
        putchar('-');
        print(-x);
        return;
    }
    if(x>9)print(x/10);
    putchar(x%10+48);
}

int n,q,a[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)a[i]=read();
    q=read();
    while(q--){
        int ans=-1145141919810000;
        int l=read(),r=read();
        for(int i=1;i<=n-l+1;i++){
            int sum=0;
            for(int j=i;j<=i+l-2;j++)sum+=a[j];
            for(int j=i+l-1;j<=min(n,i+r-1);j++)sum+=a[j],ans=max(ans,sum);
        }
        print(ans);putchar('\n');
    }
    return 0;
}