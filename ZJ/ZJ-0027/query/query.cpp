#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
inline int read(){
    int w=0,f=1;char ch=getchar();
    while(!isdigit(ch)) f=(ch=='-'?-1:f),ch=getchar();
    while(isdigit(ch)) w=w*10+ch-'0',ch=getchar();
    return w*f;
}
const int N=50005;
int n,q;
int a[N];
int pre[N],gs[N];
int slg[N];
struct stable{
    pair<int,int> st[25][N];
    int id;//id=0 is pre(getmn) id=1 is suf(getmax)
    pair<int,int> opt(pair<int,int> a1,pair<int,int> a2){
        if(!id) return min(a1,a2);
        return max(a1,a2);
    }
    void init(int *a){
        for(int i=1;i<=n;i++) st[0][i]={a[i],i};
        for(int k=1;(1<<k)<=n;k++){
            for(int i=1;i+(1<<k)-1<=n;i++){
                st[k][i]=opt(st[k-1][i],st[k-1][i+(1<<(k-1))]);
            }
        }
    }
    pair<int,int> qry(int l,int r){
        int len=slg[r-l+1];
        return opt(st[len][l],st[len][r-(1<<len)+1]);
    }
}spre,ssuf;
int pos[N],tv[N];
int sta[N],tot;
int nwans[N];
void solve(int ql,int qr){
    for(int i=1;i<=n;i++) nwans[i]=-1e18;
    for(int i=ql;i<=n;i++){
        pair<int,int> tmp=spre.qry(max(1ll,i-qr+1),i-ql+1);
        pos[i]=tmp.second;
        tv[i]=pre[i]-tmp.first;
    }
    // for(int i=ql;i<=n;i++){
    //     // if(ql==4&&qr==6)printf("%d %d %d\n",i,pos[i],tv[i]);
    //     for(int j=pos[i];j<=i;j++) nwans[j]=max(nwans[j],tv[i]);
    // }
    tot=0;
    for(int i=n;i>=ql;i--){
        while(tot&&tv[sta[tot]]<=tv[i]){
            int id=sta[tot--];
            pos[id]=max(pos[id],i+1);
        }
        sta[++tot]=i;
    }
    for(int i=n,nwed=n;i>=ql;i--){
        while(nwed>=pos[i]) nwans[nwed]=max(nwans[nwed],tv[i]),nwed--;
    }

    for(int i=1;i+ql-1<=n;i++){
        pair<int,int> tmp=ssuf.qry(i+ql-1,min(n,i+qr-1));
        pos[i]=tmp.second;
        tv[i]=tmp.first-pre[i-1];
    }

    // for(int i=1;i+ql-1<=n;i++){
    //     // if(ql==4&&qr==6) printf("%d %d %d\n",i,pos[i],tv[i]);
    //     for(int j=i;j<=pos[i];j++) nwans[j]=max(nwans[j],tv[i]);
    // }
    tot=0;
    for(int i=1;i<=n;i++){
        while(tot&&tv[sta[tot]]<=tv[i]){
            int id=sta[tot--];
            pos[id]=min(pos[id],i-1);
        }
        sta[++tot]=i;
    }
    for(int i=1,nwed=1;i+ql-1<=n;i++){
        while(nwed<=pos[i]) nwans[nwed]=max(nwans[nwed],tv[i]),nwed++;
    }
}
int sans[25][25][N];
void init(){
    for(int i=2;i<=n;i++) slg[i]=slg[i/2]+1;
    ssuf.id=1;
    for(int i=1;i<=n;i++) pre[i]=a[i]+pre[i-1];
    for(int i=1;i<=n;i++) gs[i]=pre[i-1];
    spre.init(gs);
    for(int i=1;i<=n;i++) gs[i]=pre[i];
    ssuf.init(gs);
    int id=0;
    for(int l=1;;l*=2,id++){
        int r=l*2-1;
        if(r>n) break;
        solve(l,r);
        for(int j=1;j<=n;j++) sans[id][id][j]=nwans[j];
    }
    id--;
    for(int i=0;i<=id;i++){
        for(int j=i+1;j<=id;j++){
            for(int k=1;k<=n;k++) sans[i][j][k]=max(sans[i][j-1][k],sans[j][j][k]);
        }
    }
    
}
int tans[N];
main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    init();
    q=read();
    while(q--){
        int ql=read(),qr=read();
        for(int i=1;i<=n;i++) tans[i]=-1e18;
        if(ql*2>qr){
            solve(ql,qr);
            for(int i=1;i<=n;i++) tans[i]=nwans[i];
        }else{
            // for(int k=__lg(ql)+1;k<__lg(qr);k++){
            //     for(int i=1;i<=n;i++) tans[i]=max(tans[i],sans[k][k][i]);
            // }
            int nl=slg[ql]+1,nr=slg[qr]-1;
            if(nl<=nr){
                for(int i=1;i<=n;i++) tans[i]=sans[nl][nr][i];
            }
            solve(ql,(1<<(slg[ql]+1))-1);
            for(int i=1;i<=n;i++) tans[i]=max(tans[i],nwans[i]);
            solve((1<<slg[qr]),qr);
            for(int i=1;i<=n;i++) tans[i]=max(tans[i],nwans[i]);
        }
        // for(int i=1;i<=n;i++) printf("%d ",tans[i]);puts("");
        // {
        //     ull res=0;
        //     for(int i=1;i<=n;i++){
        //         ull nw=i*tans[i];
        //         res^=nw;
        //     }
        //     printf("%llu\n",res);
        // }
        // for(int k=ql;k<=qr;k++){
        //     solve(k,k);
        //     for(int i=1;i<=n;i++) tans[i]=max(tans[i],nwans[i]);
        // }
        // for(int i=1;i<=n;i++) printf("%d ",tans[i]);puts("");
        ull res=0;
        for(int i=1;i<=n;i++){
            ull nw=i*tans[i];
            res^=nw;
        }
        printf("%llu\n",res);
    }
}