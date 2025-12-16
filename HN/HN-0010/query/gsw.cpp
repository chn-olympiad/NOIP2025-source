#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
const int N=5e4+10;
const LL linf=1e15+10;
int n,q,lg[N];
LL S[N],a[N],st1[N][20],st2[N][20];
struct Que{int L,R;} Q[N];
void read(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) S[i]=S[i-1]+a[i];
    for(int i=0;i<=n;i++) st1[i][0]=S[i],st2[i][0]=-S[i];
    for(int j=1;j<20;j++){
        for(int i=0;i+(1<<j)-1<=n;i++){
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
            st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
        }
    }
    lg[0]=-1;
    for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>Q[i].L>>Q[i].R;
    }
}
LL getMax1(int l,int r){
    int k=lg[r-l+1];
    return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
LL getMax2(int l,int r){
    int k=lg[r-l+1];
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
LL ans[N];
uLL query(int L,int R){
    for(int i=1;i<=n;i++) ans[i]=-linf;
    int fl=1,fr;
    while(fl<=n){
        fr=fl+L-1;
        LL Max=-linf;
        for(int i=fr;i>=fl;--i){
            Max=max(Max,S[i]+getMax2(max(i-R,0),max(i-L,0)));
            ans[i]=max(Max,ans[i]);
        }
        Max=-linf;
        for(int i=fl;i<=fr;i++){
            Max=max(Max,-S[i-1]+getMax1(min(i+L-1,n),min(i+R-1,n)));
            ans[i]=max(Max,ans[i]);
        }
        Max=getMax1(fr,n)+getMax2(0,fl-1);
        if(fl==3 && fr==3) cout<<getMax1(3,4)<<' '<<getMax2(0,2)<<'\n';
        for(int i=fl;i<=fr;i++){
            ans[i]=max(Max,ans[i]);
        }
        fl=fr+1;
    }
    uLL res=0;
    for(int i=1;i<=n;i++) res+=1uLL*ans[i]*i;
    for(int i=1;i<=n;i++) cout<<ans[i]<<' '; cout<<'\n';
    return res;
}
void work(){
    for(int i=1;i<=q;i++){
        cout<<query(Q[i].L,Q[i].R)<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read();
    work();



    cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
    return 0;
}