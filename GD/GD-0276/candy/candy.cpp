#include<iostream>
#include<cstring>
#include<algorithm>
#define int long long
using namespace std;
int read(){
    int res=0,fg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')fg=-1;c=getchar();}
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+(c-'0'),c=getchar();
    return res*fg;
}
void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
const int maxn=2e5+5;
const int mod=1e9+7;
int n,m;
int a[maxn],b[maxn];
void solve(){
    n=read(),m=read();
    int mn=mod*2,ans=0;
    for(int i=1;i<=n;i++)a[i]=read(),b[i]=read(),mn=min(mn,a[i]+b[i]);
    sort(a+1,a+n+1);ans=max(ans,(m/mn)*2);
    for(int i=1;i<=n;i++){
        if(m<a[i])break;
        else {
            m-=a[i];
            ans=max(ans,(m/mn)*2+i);
        }
    }
    write(ans);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int c=1,T=1;
    while(T--)solve();
    return 0;
}