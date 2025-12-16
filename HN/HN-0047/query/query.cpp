#include<bits/stdc++.h>
#define reg register
#define int long long
#define mp make_pair
#define pi pair<int,int>
#define il inline
#define db double
#define ull unsigned long long
using namespace std;
il int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return x*f;
}
const int N=5e4+5,inf=1e18;
int n,Q,a[N],mx[N][30],lg[N];
int getmax(int l,int r){
    int len=lg[r-l+1];
    return max(mx[l][len],mx[r-(1<<len)+1][len]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(reg int i=1;i<=n;i++)
        a[i]=read();
    Q=read();
    for(reg int i=1;i<=n;i++)
        a[i]+=a[i-1],mx[i][0]=a[i];
    for(reg int i=2;i<=n;i++)
        lg[i]=lg[i/2]+1;
    for(reg int j=1;j<=lg[n];j++)
        for(reg int i=1;i+(1<<j)-1<=n;i++)
            mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
    while(Q--){
        int L=read(),R=read();
        ull ans=0;
        for(reg int i=1;i<=n;i++){
            int res=-inf;
            for(reg int j=max((int)0,i-R);j<i&&j+L<=n;j++){
                res=max(res,getmax(max(j+L,i),min(j+R,n))-a[j]);
            }
            ull now=i*res;
            ans^=now;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
