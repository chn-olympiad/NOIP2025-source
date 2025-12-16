#include<bits/stdc++.h>
#define reg register
#define int long long
inline int read(){
    reg int x=0,k=1; reg char ch=getchar();
    while (ch<'0'||ch>'9') (ch=='-')&&(k=-1),ch=getchar();
    while (ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*k;
}
inline bool cmax(reg int &x,reg int y){return x<y?x=y,1:0;}
#define ull unsigned long long
const int N=50010,INF=1e18;
inline int max(reg int x,reg int y){return x>y?x:y;}
inline int min(reg int x,reg int y){return x<y?x:y;}
int n,a[N],sum[N],Q;
int ql[N],qr[N];
namespace sub1{
    int q[N],aa[3010][3010];
    int pl[N],pr[N],bel[N],bb[3010][100];
    inline bool check(){
        return n<=3000&&Q<=50;
    }
    inline void main(){
        for (reg int len=1;len<=n;len++){
            reg int l=1,r=0;
            for (reg int i=1;i<=n;i++){
                while (l<=r&&q[l]+len-1<i) l++;
                reg int x=-INF;
                if (i+len-1<=n) x=sum[i+len-1]-sum[i-1];
                while (l<=r&&sum[q[r]+len-1]-sum[q[r]-1]<x){
                    // std::cerr<<"<< "<<q[r]<<"\n";
                    r--;
                }
                if (x>-INF) q[++r]=i;
                aa[i][len]=sum[q[l]+len-1]-sum[q[l]-1];
            }
        }
        reg int B=sqrt(n);
        for (reg int i=1;i<=n;i++) bel[i]=(i-1)/B+1,pr[bel[i]]=i;
        for (reg int i=n;i;i--) pl[bel[i]]=i;
        for (reg int i=1;i<=n;i++){
            for (reg int j=1;j<=bel[n];j++) bb[i][j]=-INF;
            for (reg int j=1;j<=n;j++) cmax(bb[i][bel[j]],aa[i][j]);
        }
        for (reg int _=1;_<=Q;_++){
            reg int L=ql[_],R=qr[_];
            reg ull ans=0;
            for (reg int i=1;i<=n;i++){
                reg int mx=-INF;
                if (bel[L]==bel[R]){
                    for (reg int j=L;j<=R;j++) cmax(mx,aa[i][j]);
                }else{
                    for (reg int j=L;j<=pr[bel[L]];j++) cmax(mx,aa[i][j]);    
                    for (reg int j=pl[bel[R]];j<=R;j++) cmax(mx,aa[i][j]);    
                    for (reg int j=bel[L]+1;j<bel[R];j++) cmax(mx,bb[i][j]);    
                }
                ans^=(ull)i*mx;
            }
            printf("%llu\n",ans);
        }
    }
}
namespace sub2{
    int st[N][6][35],q[N],m;
    inline int query(reg int i,reg int l,reg int r){
        reg int L=std::__lg(r-l+1);
        return max(st[i][L][l],st[i][L][r-(1<<L)+1]);
    }
    inline void main(){
        m=min(32,n);
        for (reg int len=1;len<=m;len++){
            reg int l=1,r=0;
            for (reg int i=1;i<=n;i++){
                while (l<=r&&q[l]+len-1<i) l++;
                reg int x=-INF;
                if (i+len-1<=n) x=sum[i+len-1]-sum[i-1];
                while (l<=r&&sum[q[r]+len-1]-sum[q[r]-1]<x){
                    // std::cerr<<"<< "<<q[r]<<"\n";
                    r--;
                }
                if (x>-INF) q[++r]=i;
                st[i][0][len]=sum[q[l]+len-1]-sum[q[l]-1];
            }
        }
        for (reg int i=1;i<=n;i++) for (reg int j=1;1<<j<=m;j++) for (reg int k=1;k+(1<<j)-1<=m;k++)
            st[i][j][k]=max(st[i][j-1][k],st[i][j-1][k+(1<<j-1)]);
        for (reg int _=1;_<=Q;_++){
            reg int L=ql[_],R=qr[_];
            reg ull ans=0;
            for (reg int i=1;i<=n;i++) ans^=(ull)i*query(i,L,R);
            printf("%llu\n",ans);
        }
    }
}
namespace sub3{
    int q[N];
    inline bool check(){
        for (reg int i=1;i<=Q;i++) if (ql[i]!=qr[i]) return 0; 
        return 1;
    }
    inline void main(){
        for (reg int _=1;_<=Q;_++){
            reg int L=ql[_],R=qr[_];
            reg int l=1,r=0;
            reg ull ans=0;
            for (reg int i=1;i<=n;i++){
                while (l<=r&&q[l]+L-1<i) l++;
                reg int x=-INF;
                if (i+L-1<=n) x=sum[i+L-1]-sum[i-1];
                while (l<=r&&sum[q[r]+L-1]-sum[q[r]-1]<x){
                    // std::cerr<<"<< "<<q[r]<<"\n";
                    r--;
                }
                if (x>-INF) q[++r]=i;
                ans^=(ull)i*(sum[q[l]+L-1]-sum[q[l]-1]);
            }
            printf("%llu\n",ans);
        }
    }
}
signed main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    n=read();
    for (reg int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
    Q=read();
    for (reg int i=1;i<=Q;i++) ql[i]=read(),qr[i]=read();
    // for (reg int )
    if (sub1::check()) return sub1::main(),0;
    if (sub3::check()) return sub3::main(),0;
    sub2::main();
    return 0;
}