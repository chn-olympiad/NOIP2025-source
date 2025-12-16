#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=3e3+2,mod=99824353;
int n,q;
ull a[N],sum[N],s[N][N];
int read() {
    int x=0,f=1;char ch=getchar();
    while(ch<'0' or ch>'9') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0' and ch<='9') {x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
void write(ull x) {
    if(x/10) write(x/10);
    putchar(x%10+'0');
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1; i<=n; i++) {
        a[i]+=read();
        sum[i]=sum[i-1]+a[i];
    }
    for(int l=1; l<=n; l++) {
        for(int r=l; r<=n; r++) {
            ull tmp=sum[r]-sum[l-1];
            int len=r-l+1;
            s[l][len]+=tmp;
            s[r+1][len]-=tmp;
        }
    }
    for(int i=1; i<=n; i++) {
        for(int j=2; j<=n; j++) {
            s[j][i]+=s[j-1][i];
        }
    }
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            s[i][j]+=s[i][j-1];
        }
    }
    q=read();
    for(int i=1; i<=q; i++) {
        int l=read(),r=read();
        ull res=0;
        for(int j=1; j<=n; j++) {
            res^=(s[i][r]-s[i][l-1])*j;
        }
        write(res);
        putchar('\n');
    }
    return 0;
}
