#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
const int N=5e4+10;
const LL linf=1e15+10;
int n,q;
LL S[N],a[N];
struct Que{int L,R;} Q[N];
void read(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) S[i]=S[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>Q[i].L>>Q[i].R;
    }
}
LL ans[N];
namespace sub1{
    LL ans[55][N];
    int que[N],hd,tl;
    void sol(){
        for(int k=1;k<=q;k++) for(int i=1;i<=n;i++) ans[k][i]=-linf;
        for(int i=1;i<=n;i++){
            hd=1,tl=0;
            for(int j=1;j<=n;j++){
                if(j+i-1<=n){
                    while(hd<=tl && S[que[tl]+i-1]-S[que[tl]-1]<S[j+i-1]-S[j-1]){
                        tl--;
                    }
                    que[++tl]=j;
                }
                if(hd<=tl && que[hd]+i-1<j) hd++;
                if(hd<=tl){
                    LL val=S[que[hd]+i-1]-S[que[hd]-1];
                    for(int k=1;k<=q;k++) if(Q[k].L<=i && i<=Q[k].R){
                        ans[k][j]=max(ans[k][j],val);
                    }
                }
            }
        }
        for(int i=1;i<=q;i++){
            uLL res=0;
            for(int j=1;j<=n;j++) res^=1uLL*ans[i][j]*j;
            cout<<res<<'\n';
        }
    }
}
namespace sub2{
    int que[N],hd,tl;
    bool check(){
        for(int i=1;i<=q;i++) if(Q[i].L!=Q[i].R) return 0;
        return 1;
    }
    uLL query(int i){
        uLL res=0;
        hd=1,tl=0;
        for(int j=1;j<=n;j++){
            if(j+i-1<=n){
                while(hd<=tl && S[que[tl]+i-1]-S[que[tl]-1]<S[j+i-1]-S[j-1]){
                    tl--;
                }
                que[++tl]=j;
            }
            if(hd<=tl && que[hd]+i-1<j) hd++;
            if(hd<=tl){
                LL val=S[que[hd]+i-1]-S[que[hd]-1];
                res^=1uLL*val*j;
            }
        }
        return res;
    }
    void sol(){
        for(int i=1;i<=q;i++) cout<<query(Q[i].L)<<'\n';
    }
}
namespace sub3{
    bool check(){
        for(int i=1;i<=q;i++) if(Q[i].R>32) return 0;
        return 1;
    }
    LL ans[35][N],G[35][35];
    uLL ansres[N];
    int que[N],hd,tl;
    void sol(){
        for(int k=1;k<=32;k++) for(int i=1;i<=n;i++) ans[k][i]=-linf;
        for(int i=1;i<=32;i++){
            hd=1,tl=0;
            for(int j=1;j<=n;j++){
                if(j+i-1<=n){
                    while(hd<=tl && S[que[tl]+i-1]-S[que[tl]-1]<S[j+i-1]-S[j-1]){
                        tl--;
                    }
                    que[++tl]=j;
                }
                if(hd<=tl && que[hd]+i-1<j) hd++;
                if(hd<=tl){
                    LL val=S[que[hd]+i-1]-S[que[hd]-1];
                    ans[i][j]=val;
                }
            }
        }
        for(int i=1;i<=n;i++){
            for(int l=1;l<=32;l++){
                G[l][l]=ans[l][i];
                for(int r=l+1;r<=32;r++) G[l][r]=max(G[l][r-1],ans[r][i]);
            }
            for(int j=1;j<=q;j++) ansres[j]^=1uLL*G[Q[j].L][Q[j].R]*i;
        }
        for(int i=1;i<=q;i++) cout<<ansres[i]<<'\n';

    }
}
namespace sub4{
    int lg[N];
    LL st1[N][20],st2[N][20];
    void init(){
        for(int i=0;i<=n;i++) st1[i][0]=S[i],st2[i][0]=-S[i];
        for(int j=1;j<20;j++){
            for(int i=0;i+(1<<j)-1<=n;i++){
                st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
                st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
            }
        }
        lg[0]=-1;
        for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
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
        int d=0,fl,fr;
        while(1){
            d+=n/4;
            if(d>n) break;
            LL Max=-linf;
            for(int i=n;i>=d;i--){
                fl=i-R,fr=i-L;
                if(fl>=d || fr<0) continue;
                fr=min(fr,d-1);
                fl=max(fl,0);
                Max=max(Max,S[i]+getMax2(fl,fr));
                ans[i]=max(ans[i],Max);
            }
            Max=-linf;
            for(int i=1;i<=d;i++){
                fl=i+L-1,fr=i+R-1;
                if(fr<d || fl>n) continue;
                fl=max(fl,d);
                fr=min(fr,n);
                Max=max(Max,-S[i-1]+getMax1(fl,fr));
                ans[i]=max(ans[i],Max);
            }
        }
        uLL res=0;
        for(int i=1;i<=n;i++) res^=1uLL*ans[i]*i;
        return res;
    }
    void sol(){
        init();
        for(int i=1;i<=q;i++){
            cout<<query(Q[i].L,Q[i].R)<<'\n';
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read();
    if(n<=3000 && q<=50) sub1::sol();
    else if(sub2::check()) sub2::sol();
    else if(sub3::check()) sub3::sol();
    else sub4::sol();

    cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
    return 0;
}