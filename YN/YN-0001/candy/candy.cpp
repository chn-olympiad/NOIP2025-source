//I love Nagato Yuki forever!!!
//finish at 08:59
#include<bits/stdc++.h>
#define int long long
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
namespace Z3k7223{
    const int N=1e5+10,inf=4e18;
    int n,a[N],b[N];
    __int128 m;
    int ma=inf;
    __int128 check(int mid){
        int res=0;
        int i=1;
        if(mid&1ll){
            res=a[i++];
            --mid;
        }
        for(;mid>=2&&i+1<=n&&a[i]+a[i+1]<ma;i+=2){
            mid-=2;
            res+=a[i]+a[i+1];
        }
        if(res>m)return inf;
        mid>>=1ll;
        return (__int128)mid*ma+res;
    }
    void main(){
        n=read();m=read();
        for(int i=1;i<=n;i++){
            a[i]=read();b[i]=read();
            ma=std::min(ma,a[i]+b[i]);
        }
        std::sort(a+1,a+1+n);
        int l=1,r=1e18,ans=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(check(mid)<=m){
                l=mid+1;
                ans=mid;
            }else{
                r=mid-1;
            }
        }
        write(ans);
    }
}
#undef int
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    Z3k7223::main();
    return 0;
}