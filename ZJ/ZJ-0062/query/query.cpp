#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N=5e4+5,K=17,B=300;
constexpr ll INF=1e18;
inline void upd(ll &x,const ll y){x=max(x,y);}

int n,q,maxk,a[N],maxn[K][N],minn[K][N],ql[N],qr[N];
ll s[N],val[K][N],ans[N],tans[N];
ll vv[B+1][N],suf[B+1][N],cv[N],tv[K][N];
// ull aans[B+1][B+1];

inline ll qmax(int l,int r){
    int k=__lg(r-l+1);
    return max(maxn[k][l],maxn[k][r-(1<<k)+1]);
}
inline ll qmin(int l,int r){
    int k=__lg(r-l+1);
    return min(minn[k][l],minn[k][r-(1<<k)+1]);
}
inline void chkmax(int l,int r,const ll x){
    int k=__lg(r-l+1);
    upd(val[k][l],x);
    upd(val[k][r-(1<<k)+1],x);
}
inline void clearans(){
    for(int k=0;k<maxk;k++)fill_n(val[k]+1,n-(1<<k)+1,-INF);
}
inline void pullans(){
    for(int k=maxk-1;k;k--)
        for(int i=1,ri=n+1-(1<<k);i<=ri;i++){
            upd(val[k-1][i],val[k][i]);
            upd(val[k-1][i+(1<<(k-1))],val[k][i]);
        }
    copy_n(val[0]+1,n,ans+1);
    // for(int i=1;i<=n;i++)ans[i]=val[0][i];
}

inline void solve(int l,int r){
    for(int i=1;i<=n;i++){
        int pl=i+l-1,pr=min(i+r-1,n);
        if(pl>pr)break;
        chkmax(i,pl,qmax(pl,pr)-s[i-1]);
    }
    for(int i=n;i>=1;i--){
        int pl=i-l+1,pr=max(i-r+1,1);
        if(pl<pr)break;
        chkmax(pl,i,s[i]-qmin(pr,pl));
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    while((1<<maxk)<=n)maxk++;
    for(int i=1;i<=n;i++)scanf("%d",a+i),s[i]=maxn[0][i]=s[i-1]+a[i],minn[0][i]=s[i-1];
    for(int k=1;k<maxk;k++)for(int i=1;i+(1<<k)-1<=n;i++)minn[k][i]=min(minn[k-1][i],minn[k-1][i+(1<<(k-1))]);
    for(int k=1;k<maxk;k++)for(int i=1;i+(1<<k)-1<=n;i++)maxn[k][i]=max(maxn[k-1][i],maxn[k-1][i+(1<<(k-1))]);
    scanf("%d",&q);
    bool flagA=true,flagD=true;
    bool flagB=q<=512,flagC=q<=512;
    bool flagE=true;
    for(int i=0;i<q;i++){
        scanf("%d%d",ql+i,qr+i);
        if(!(ql[i]==qr[i]))flagA=false;
        if(!(qr[i]<=32))flagB=false;
        if(!(ql[i]<=16&&qr[i]>=n-1000))flagC=false;
        if(!(ql[i]*2>n))flagD=false;
        if(!(ql[i]*4>n))flagE=false;
    }
    // if(false){
    // if(true){
    if(!flagA&&!flagB&&!flagC&&!flagD&&!flagE){
        for(int i=1;i<=n;i++)tv[0][i]=a[i];
        for(int i=1;i<K;i++){
            if((1<<i)>n)break;
            clearans();
            solve((1<<(i-1))+1,1<<i);
            pullans();
            copy_n(ans+1,n,tv[i]+1);
        }
        map<pair<int,int>,ull> mpans;
        for(int i=0;i<q;i++){
            int l=ql[i],r=qr[i];
            int rb=__lg(r)+1;
            int lb=__lg(l)+1;
            if(lb==rb){
                clearans();
                solve(l,r);
                pullans();
            }
            else{
                clearans();
                solve(l,1<<lb);
                // pullans();
                // copy_n(ans+1,n,tans+1);
                // clearans();
                solve((1<<(rb-1))+1,r);
                pullans();
                // for(int i=1;i<=n;i++)ans[i]=max(ans[i]);
                for(int b=lb+1;b<rb;b++)for(int i=1;i<=n;i++)ans[i]=max(ans[i],tv[b][i]);
            }
            ull sum=0;
            for(int i=1;i<=n;i++)sum^=(ull)ans[i]*i;
            mpans[make_pair(ql[i],qr[i])]=sum;
            printf("%llu\n",sum);
        }
        return 0;
    }
    bool flag=!flagA&&!flagD&&!flagE;
    int BB=flagB?32:flagC?16:B;
    if(!flag)BB=0;
    for(int x=1;x<=BB;x++){
        if(x==1)for(int i=1;i<=n;i++)ans[i]=a[i];
        else clearans(),solve(x,x),pullans();
        copy_n(ans+1,n,vv[x]+1);
    }
    copy_n(vv[BB]+1,n,suf[BB]+1);
    for(int x=BB-1;x>=1;x--)for(int i=1;i<=n;i++)suf[x][i]=max(suf[x+1][i],vv[x][i]);
    if(flagC&&17<=n-1000){
        clearans();
        int l=17,r=n-1000;
        while(l<=r){
            int p=max(l-1,(r+1)/2);
            solve(p+1,r),r=p;
        }
        pullans();
        copy_n(ans+1,n,cv+1);
    }
    map<pair<int,int>,ull> mpans;
    for(int i=0;i<q;i++){
        int l=ql[i],r=qr[i];
        if(mpans.count(make_pair(l,r))){
            printf("%llu\n",mpans[make_pair(l,r)]);
            continue;
        }
        if(flagC&&17<=n-1000){
            if(n-1000+1<=r)clearans(),solve(n-1000+1,r),pullans();
            else fill_n(ans+1,n,-INF);
            for(int i=1;i<=n;i++)ans[i]=max(ans[i],cv[i]);
            if(l<=16)for(int i=1;i<=n;i++)ans[i]=max(ans[i],suf[l][i]);
        }
        else{
            clearans();
            while(l<=r){
                if(r==1){
                    for(int i=1;i<=n;i++)val[0][i]=max<ll>(val[0][i],a[i]);
                    break;
                }
                if(r==BB){
                    for(int i=1;i<=n;i++)val[0][i]=max<ll>(suf[l][i],val[0][i]);
                    break;
                }
                if(r-l+1<=6&&r<=BB){
                    for(int p=l;p<=r;p++)for(int i=1;i<=n;i++)val[0][i]=max<ll>(val[0][i],vv[p][i]);
                    break;
                }
                int p=max(l-1,(r+1)/2);
                solve(p+1,r),r=p;
            }
            pullans();
        }
        ull sum=0;
        for(int i=1;i<=n;i++)sum^=(ull)ans[i]*i;
        mpans[make_pair(ql[i],qr[i])]=sum;
        printf("%llu\n",sum);
    }
    return 0;
}