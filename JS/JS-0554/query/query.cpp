#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[50004],prf[50004],ql[50004],qr[50004],st[50005],de[50004],t[55][50004],b[50004],c[50004],stk[50004];
int d1[50004],d2[50004],d3[50004],d4[50004],pre[50004],nxt[50004];
int t[50005*4],t2[50005*4],add[50005*4];
int ee[50004],
int query(int l,int r){
    int w=de[r-l+1];
    return max(st[w][l],st[w][r-(1<<w)+1]);
}
void upd(int x,int l,int r,int ul,int ur,int y){
    if(l>=ul&&r<=ur){
        t[x]=max(t[x],t2[x]-y);
        add[x]=min(add[x],y);
        return ;
    }
    t[x*2]=max(t[x*2],t2[x*2]-add[x]);
    add[x*2]=min(add[x*2],add[x]);
    t[x*2+1]=max(t[x*2+1],t2[x*2+1]-add[x]);
    add[x*2+1]=min(add[x*2+1],add[x]);
    add[x]=1e17;
    int mid=(l+r)/2;
    if(mid>=ul)upd(x*2,l,mid,ul,ur,y);
    if(mid+1<=ur)upd(x*2+1,mid+1,r,ul,ur,y);
    t[x]=max(t[x*2],t[x*2+1]);
}
int qry(int x,int l,int r,int ul,int ur){
    if(l<=ul&&r<=ur)return t[x];
    t[x*2]=max(t[x*2],t2[x*2]-add[x]);
    add[x*2]=min(add[x*2],add[x]);
    t[x*2+1]=max(t[x*2+1],t2[x*2+1]-add[x]);
    add[x*2+1]=min(add[x*2+1],add[x]);
    add[x]=1e17;
    int mid=(l+r)/2,res=-1e17;
    if(mid>=ul)res=max(res,qry(x*2,l,mid,ul,ur));
    if(mid+1<=ur)res=max(res,qry(x*2+1,mid+1,r,ul,ur));
    return res;
}
void build(int x,int l,int r){
    t[x]=-1e17,t2[x]=-1e17,add[x]=1e17;
    if(l==r){
        t2[x]=prf[x];
        return ;
    }
    int mid=(l+r)/2;
    build(x*2,l,mid);build(x*2,mid+1,r);
    t2[x]=max(t2[x*2],t2[x*2+1]);return ;
}
signed main(){
    freopen("query1.in","r",stdin);
    // freopen("query.out","w",stdout);
    // ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],prf[i]=prf[i-1]+a[i];
    cin>>q;
    st[1]=1;st[n+1]=1;
    for(int i=1;i<=q;i++){
        cin>>ql[i]>>qr[i];
        st[ql[i]]=st[qr[i]+1]=1;
    }
    de[1]=0;
    for(int i=2;i<=n;i++)de[i]=de[i/2]+1;
    for(int i=1;i<=n;i++)st[0][i]=prf[i];
    for(int j=0;(1<<j)<=n;j++){
        for(int i=1;i+(i<<j)<=n;i++)st[j+1][i]=max(st[j+1][i],max(st[j][i],st[j][i+(1<<j)]));
    }
    for(int ll=1;ll<=n;ll++){
        if(!st[ll])continue;
        int rr=ll;
        int p=ll+1;while(!st[p])rr=p,p++;
        if(i+1+ll-1<=i+rr-ll){
            build(1,1,n);
            for(int i=1;i<=n;i++){
                if(i+ll-1<=n)
                upd(1,1,n,i+ll-1,min(n,i+rr-1),prf[i-1]);
                pans[ll][i]=qry(1,1,n,i,n);
            }
            continue;
        }
        int tp=0;
        for(int i=1;i<=n;i++)b[i]=c[i]=e[i]=-InF;
        for(int i=1;i<=n;i++)d1[i]=d2[i]=-InF;
        for(int i=1;i<=n;i++)d3[i]=d4[i]=-InF;
        for(int i=1;i<=n;i++){
            if(i+ll-1<=n){
                int mx=i+ll-1;
                while(tp){
                    if(prf[stk[tp]-1]<prf[i-1]){
                        mx=max(mx,stk[tp]+rr);
                        stk[++tp]=i;
                        break;
                    }
                    else tp--;
                }
                if(!tp){
                    stk[++tp]=i;
                }
                if(mx<=n)b[mx]=i;
                c[i+ll-1]=query(i+ll-1,i+rr-1)-prf[i-1];
            }
        }
        for(int i=1;i<=n;i+=ll){
            d1[i]=c[i];d2[i+ll-1]=c[i+ll-1];
            for(int j=i+1;j<=i+ll-1;j++)d1[j]=max(c[j],d1[j-1]);
            for(int j=i+ll-2;j>=i;j--)d2[j]=max(c[j],d2[j+1]);
        }
        nxt[n]=n+1;
        for(int i=n;i>=1;i--){
            if(b[i]>0)nxt[i-1]=i;
            else nxt[i-1]=nxt[i];
        }
        pre[0]=0;
        for(int i=1;i<=n;i++){
            if(b[i]>0)pre[i]=i;
            else pre[i]=pre[i-1];
        }
        for(int i=1;i<=n;i++){
            if(pre[i]>0)e[i]=prf[i]-prf[pre[i]-1];
            else e[i]=-1e15;
        }
        int len=rr-ll+1;
        for(int i=1;i<=n;i+=len){
            d3[i]=c[i];d4[i+len-1]=e[i+len-1];
            for(int j=i+1;j<=i+len-1;j++)d3[j]=max(e[j],d3[j-1]);
            for(int j=i+len-2;j>=i;j--)d4[j]=max(e[j],d4[j+1]);
        }
        for(int i=1;i<=n;i++){
            int o=-InF;
            o=max(o,max(d2[i],d1[i+ll-1]));
            o=max(o,max(d4[i],d3[i+len-1]);
            pans[ll][i]=o;
        }
    }
    for(int i=1;i<=q;i++){
        int tot=0;
        for(int j=ql[i];j<=qr[i];j++){
            if(st[j])ee[++tot]=j;
        }
        int ans=0;
        for(int k=1;k<=n;k++){
            int mx=-1e17;
            for(int j=1;j<=tot;j++)mx=max(mx,pans[k][ee[j]]);
            ans^=(mx*k);
        }
        cout<<(ull)(ans)<<endl;
    }
    return 0;
}