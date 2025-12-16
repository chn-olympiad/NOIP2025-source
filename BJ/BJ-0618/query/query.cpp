#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
ll n,a[N],s[N],f[N][32];
ull ans[N];
void init(){
    memset(f,-0x3f,sizeof f);
    for(int i=n;i>=1;i--){
        s[i]=s[i+1]+a[i];
        f[i][0]=s[i];
    }
    for(int j=1;j<30;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
        }
    }
}
ll getmx(int l,int r){
    int t=log2(r-l+1);
    return max(f[l][t],f[r-(1<<t)+1][t]);
}
ll calc(int idx,int L,int R){
    ll res=-1e18;
    for(int i=max(idx,L);i<=n;i++){
        if(i-idx+1>R){
            break;
        }
        int limR=max(i-R+1,1),limL=max(i-L+1,1);
        limR=min(limR,idx),limL=min(limL,idx);
        res=max(res,-s[i+1]+getmx(limR,limL));
    }
    return res;
}
void solve(){
    int L,R;
    cin >>L>>R;
    for(int i=1;i<=n;i++){
        ans[i]=calc(i,L,R)*i;
    }
    ull res=0;
    for(int i=1;i<=n;i++){
        res^=ans[i];
    }
    cout <<res<<"\n";
    return ;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >>n;
    for(int i=1;i<=n;i++){
        cin >>a[i];
    }
    init();
    int q;
    cin >>q;
    while(q--){
        solve();
    }
    return 0;
}
