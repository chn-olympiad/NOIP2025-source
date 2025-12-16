#include<bits/stdc++.h>
#define MX 100005
#define int long long
#define LL unsigned long long
using namespace std;int read();
int n,a[MX],p[MX],res[MX],rew[40][MX];LL ans;
int l,r,b[MX];
void write(LL w){
    if(w/10) write(w/10);
    putchar('0'+(w%10));
}
void solve(int i){
    int nw=0;
    for(int j=1;j<i;j++) nw+=a[j];
    l=1,r=0;
    for(int j=i;j-i<n;j++){
        while(l<=r && b[l]<=j-i) l++;
        if(j<=n){
            nw+=a[j];nw-=a[j-i];p[j]=nw;
            while(l<=r && p[b[r]]<=nw) r--;
            b[++r]=j;
        }res[j-i+1]=max(res[j-i+1],p[b[l]]);
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=min(n,32ll);i++){
        for(int j=1;j<=n;j++) res[j]=-1e15;
        solve(i);
        for(int j=1;j<=n;j++) rew[i][j]=res[j];
    }
    int q=read();
    while(q--){
        int L=read();int R=read();
        for(int i=1;i<=n;i++) res[i]=-1e15;
        for(int i=L;i<=R;i++){
            if(i>32) solve(i);
            else{
                for(int j=1;j<=n;j++)
                    res[j]=max(res[j],rew[i][j]);
            }
        }
        ans=0;
        for(int i=1;i<=n;i++){
            LL pww=(LL)res[i];pww*=i;
            ans^=pww;
        }
        //for(int i=1;i<=n;i++) cout<<res[i]<<' '; cout<<'\n';
        write(ans);putchar('\n');
    }
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0' || Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0' && Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
