#include<bits/stdc++.h>
using namespace std;
constexpr int M=50005;
typedef unsigned long long ull;
map<pair<int,int>,ull>mp;
int blk,bel[M],xl[M],xr[M],val[M],tmp[300][50005];
int n,q,tp,a[M],s[M],ql[M],qr[M],pre[M],stk[M],st[20][M];
int read(){
    int x=0,f=1;char ch=getchar();
    while (!isdigit(ch)) {if (ch=='-') f=-1;ch=getchar();}
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x*f;
}
void update(int l,int r,int v){
    int k=31^__builtin_clz(r-l+1);
    st[k][l]=max(st[k][l],v);st[k][r+1-(1<<k)]=max(st[k][r+1-(1<<k)],v);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for (int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
    for (int i=1;i<=n;i++){
        while (tp&&s[stk[tp]]<=s[i]) tp--;
        pre[i]=stk[tp];stk[++tp]=i;
    }
    q=read();
    int lg=31^__builtin_clz(n);
    int maxl=0,minr=n+1;
    for (int i=1;i<=q;i++)
        ql[i]=read(),qr[i]=read(),
        maxl=max(maxl,ql[i]),minr=min(minr,qr[i]);
    if (n>30000&&maxl+n-minr<=2000){
        blk=max<int>(1,ceil(sqrt(maxl+n-minr)));
        int idx=1,sz=0;
        for (int i=1;i<=maxl;i++){
            bel[i]=idx;
            if (++sz==blk) idx++,sz=0;
        } ++idx;
        for (int i=maxl+1;i<minr;i++)
            bel[i]=idx;
        for (int i=minr;i<=n;i++){
            bel[i]=idx;
            if (++sz==blk) idx++,sz=0;
        }
        for (int i=1;i<=n;i++){
            if (!xl[bel[i]]) xl[bel[i]]=i;
            xr[bel[i]]=i;
        }
        // cerr<<idx<<":"<<bel[n]<<"!\n";
    }
    else{   
        blk=max<int>(1,ceil(sqrt(n))*3);
        for (int i=1;i<=n;i++) bel[i]=(i-1)/blk+1;
        for (int i=1;i<=bel[n];i++) xl[i]=xr[i-1]+1,xr[i]=xr[i-1]+blk; xr[bel[n]]=n;
    }
    for (int k=1;k<=bel[n];k++){
        int lft=xl[k],rht=xr[k];
        for (int j=0;j<=lg;j++)
            for (int i=1;i+(1<<j)-1<=n;i++)
                st[j][i]=-1e9;
        for (int i=0;i<=n;i++)
            for (int j=min(n,i+rht);j>=i+lft;j=pre[j])
                update(i+1,j,s[j]-s[i]);
        for (int j=lg;j;j--)
            for (int i=1;i+(1<<j)-1<=n;i++)
                st[j-1][i]=max(st[j-1][i],st[j][i]),
                st[j-1][i+(1<<j-1)]=max(st[j-1][i+(1<<j-1)],st[j][i]);
        for (int i=1;i<=n;i++) tmp[k][i]=st[0][i];
    }
    for (int i=1;i<=q;i++){
        int l=ql[i],r=qr[i];ull ans=0;
        if (mp.count(make_pair(l,r))){
            printf("%llu\n",mp[make_pair(l,r)]);
            continue;
        }
        for (int j=0;j<=lg;j++)
            for (int i=1;i+(1<<j)-1<=n;i++)
                st[j][i]=-1e9;
        if (bel[l]==bel[r]){
            for (int i=0;i<=n;i++)
                for (int j=min(n,i+r);j>=i+l;j=pre[j])
                    update(i+1,j,s[j]-s[i]);
        }
        else{
            int rht=xr[bel[l]],lft=xl[bel[r]];
            // cerr<<l<<":"<<rht<<"  "<<lft<<":"<<r<<"!\n";
            for (int i=0;i<=n;i++)
                for (int j=min(n,i+r);j>=i+rht;j=pre[j])
                    update(i+1,j,s[j]-s[i]);
            for (int i=0;i<=n;i++)
                for (int j=min(n,i+lft);j>=i+l;j=pre[j])
                    update(i+1,j,s[j]-s[i]);
            for (int k=bel[l]+1;k<bel[r];k++)
                for (int i=1;i<=n;i++) st[0][i]=max(st[0][i],tmp[k][i]);
        }
        for (int j=lg;j;j--)
            for (int i=1;i+(1<<j)-1<=n;i++)
                st[j-1][i]=max(st[j-1][i],st[j][i]),
                st[j-1][i+(1<<j-1)]=max(st[j-1][i+(1<<j-1)],st[j][i]);
        for (int i=1;i<=n;i++) ans^=1ull*i*st[0][i];
        printf("%llu\n",mp[make_pair(l,r)]=ans);
    }
    return 0;
}