#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
inline void cmin(int &x,int y){
    if(x>y)x=y;
}
inline void cmax(int &x,int y){
    if(x<y)x=y;
}
const int N=50009,B=128,inf=0x3f3f3f3f3f3f3f3f;
int n,a[N],pre[N],mx[16][N],mn[16][N],fmx[N/B+5],fmn[N/B+5],tst[16][N/B+5],omx[N][8][B+5],res[N];
int ftmp[N],stk[N],hd,tl;
int qmx(int l,int r){
    if(l>r)return -inf;
    int len=31-__builtin_clz(r-l+1);
    return max(mx[len][l],mx[len][r-(1<<len)+1]);
}
int qmn(int l,int r){
    if(l>r)return inf;
    int len=31-__builtin_clz(r-l+1);
    return min(mn[len][l],mn[len][r-(1<<len)+1]);
}
int lmx(int p,int l,int r){
    int len=31-__builtin_clz(r-l+1);
    return max(omx[p][len][l],omx[p][len][r-(1<<len)+1]);
}
void upd(int l,int r,int x){
    if(l>r)return ;
    // for(int i=(l-1)*B+1;i<=min(n,r*B);i++)cmax(res[i],x);
    int len=31-__builtin_clz(r-l+1);
    cmax(tst[len][l],x);
    cmax(tst[len][r-(1<<len)+1],x);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        mx[0][i]=pre[i];
        mn[0][i]=pre[i-1];
    }
    for(int p=1;p<16;p++)
        for(int i=1;i+(1<<p)-1<=n;i++){
            mx[p][i]=max(mx[p-1][i],mx[p-1][i+(1<<p-1)]);
            mn[p][i]=min(mn[p-1][i],mn[p-1][i+(1<<p-1)]);
        }
    for(int c=1;c<=B;c++){
        memset(ftmp,0xcf,sizeof(ftmp));
        for(int i=1;i+c-1<=n;i++)ftmp[i]=pre[i+c-1]-pre[i-1];
        hd=1;tl=0;
        for(int i=1;i<=n;i++){
            while(hd<=tl&&i-stk[hd]>=c)hd++;
            while(hd<=tl&&ftmp[stk[tl]]<=ftmp[i])tl--;
            stk[++tl]=i;
            omx[i][0][c]=ftmp[stk[hd]];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<8;j++)
            for(int k=1;k+(1<<j)-1<=B;k++)
                omx[i][j][k]=max(omx[i][j-1][k],omx[i][j-1][k+(1<<j-1)]);
    }
    int m=(n-1)/B+1;
    for(int i=1;i<=m;i++)fmx[i]=-inf,fmn[i]=inf;
    for(int i=1;i<=n;i++){
        int b=(i-1)/B+1;
        cmax(fmx[b],pre[i]);
        cmin(fmn[b],pre[i-1]);
    }
    int q;cin>>q;
    for(int tc=1;tc<=q;tc++){
        int l,r;cin>>l>>r;
        memset(res,0xcf,sizeof(res));
        memset(tst,0xcf,sizeof(tst));
        int txl=l,txr=min(r,B);
        if(txl<=txr)
            for(int i=1;i<=n;i++)cmax(res[i],lmx(i,txl,txr));
        int LL=0,RR=0;
        for(int c=1;c<m;c++){
            int L=2+(c-1)*B,R=(c+1)*B;
            if(l<=L&&R<=r){
                for(int i=1;i+c<=m;i++)upd(i+1,i+c-1,fmx[i+c]-fmn[i]);
                if(!LL)LL=c;
                RR=c;
            }else if(R<l||r<L)continue;
            else{
                int xl=max(L,l),xr=min(R,r);
                // cerr<<tc<<' '<<xl<<' '<<xr<<endl;
                for(int i=1;i+c<=m;i++){
                    int l1=(i-1)*B+1,r1=i*B,l2=(i+c-1)*B+1,r2=min(n,(i+c)*B);
                    int mx=-inf;
                    for(int j=l1;j<=r1;j++)
                        cmax(mx,qmx(max(l2,j+xl-1),min(r2,j+xr-1))-pre[j-1]),cmax(res[j],mx);
                    upd(i+1,i+c-1,mx);
                    mx=-inf;
                    for(int j=r2;j>=l2;j--)
                        cmax(mx,pre[j]-qmn(max(l1,j-xr+1),min(r1,j-xl+1))),cmax(res[j],mx);
                }
            }
        }
        // cerr<<tc<<' '<<LL<<' '<<RR<<endl;
        if(LL){
            for(int i=1;i+LL<=m;i++){
                int L=(i-1)*B+1,R=min(i*B,n);
                for(int j=L,mn=inf;j<=R;j++)
                    mn=min(mn,pre[j-1]),cmax(res[j],qmx((i+LL-1)*B+1,min(n,(i+RR)*B))-mn);
            }
            for(int i=LL;i<=m;i++){
                int L=(i-1)*B+1,R=min(i*B,n);
                for(int j=R,mx=-inf;j>=L;j--)
                    mx=max(mx,pre[j]),cmax(res[j],mx-qmn(max(1ll,(i-RR-1)*B+1),(i-LL)*B));
            }
        }
        for(int p=15;p;p--)
            for(int i=1;i+(1<<p)-1<=m;i++){
                cmax(tst[p-1][i],tst[p][i]);
                cmax(tst[p-1][i+(1<<p-1)],tst[p][i]);
            }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)ans^=(unsigned long long)(((unsigned long long)max(res[i],tst[0][(i-1)/B+1]))*i);
        cout<<ans<<endl;
    }
    return 0;
}