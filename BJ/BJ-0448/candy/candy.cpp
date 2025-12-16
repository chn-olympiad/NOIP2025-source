#include<bits/stdc++.h>
#define int long long
using namespace std;

inline long long read(){
    int n=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        n=(n<<3)+(n<<1)+(c^48);
        c=getchar();
    }
    return n*f;
}

inline void write(long long x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(48^(x%10));
}

int n,m;
int mn=1e18;
int ans=0;
int a[100005];
int b[100005];

signed main(){
    freopen("candy.in","r",stdin);
    //freopen("candy7.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
        b[i]=read();
        mn=min(mn,a[i]+b[i]);
    }
    ans=m/mn;
    m-=ans*mn;
    ans*=2;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i){
        if(a[i]<=m){
            ++ans;
            m-=a[i];
            //cout<<i<<" ";
        }
        else if(i<n&&a[i]+a[i+1]<mn){
            m+=mn-a[i]-a[i+1];
            //cout<<i<<" "<<i+1<<" ";
            ++i;
        }
    }
    write(ans);
    return 0;
}
