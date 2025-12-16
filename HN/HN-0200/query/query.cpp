#include<bits/stdc++.h>
#define N 50005
#define int long long
#define ull unsigned long long
using namespace std;
int n,q;
int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
int a[N];
int tans,sum[N],ans[N];
// int main()
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;++i) a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();
    int L,R;
    while(q--){
        L=read(),R=read();
        ull zans=0;
        for(int i=1;i<=n;++i){
            tans=-1e18;
            for(int len=L;len<=R;++len){
                for(int l=1;l+len-1<=n;++l){
                    int r=l+len-1;
                    if(i<l || i>r) continue;
                    tans=max(tans,sum[r]-sum[l-1]);
                }
            }
            zans^=i*tans;
        }
        cout<<zans<<"\n";
    }
    return 0;
}
/*

*/