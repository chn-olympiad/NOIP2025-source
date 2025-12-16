#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
int x[100005],nmin=1e10;
template<typename T>void read(T &x){
    x=0;
    char c=getchar();
    int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x=x*f;
}
template<typename T>void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+'0');
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);
    for(int i=1;i<=n;i++){
        int y;
        read(x[i]),read(y);
        nmin=min(nmin,x[i]+y);
    }
    int cnt=0;
    sort(x+1,x+n+1);
    x[0]=1e18;
    x[n+1]=1e18;
    for(int i=1;i<=n;i+=2){
        if(x[i]+x[i+1]<nmin&&m>=x[i]+x[i+1]){
            ans+=2;
            m-=(x[i]+x[i+1]);
        }else{
            cnt=i;
            break;
        }
    }
    ans+=(m/nmin)*2;
    if(m%nmin>=x[cnt])ans++;
    write(ans);
    return 0;
}
