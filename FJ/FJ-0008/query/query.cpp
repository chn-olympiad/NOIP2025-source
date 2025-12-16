#include<bits/stdc++.h>
const int N=5e4;
const long long inf=1e18;
int n,m;
long long f[N+5],qz[N+5],q[N+5],head,tail,a[N+5];
void dc(int l,int r,int L,int R){
    if(L>r-l+1)return;
    if(l==r){
        if(L<=1&&1<=R){
            f[l]=std::max(f[l],a[l]);
        }
        return;
    }
    int mid=l+r>>1;
    dc(l,mid,L,R);
    dc(mid+1,r,L,R);
    head=tail=0;
    long long s=-inf;
    for(int i=l,sr=mid-1;i<=mid;++i){
        while(sr<i+R-1&&sr<r){
            ++sr;
            while(head!=tail&&qz[q[tail-1]]<=qz[sr])--tail;
            q[tail++]=sr;
        }
        while(head!=tail&&q[head]-i+1<L)++head;
        if(head!=tail)s=std::max(qz[q[head]]-qz[i-1],s);
        f[i]=std::max(f[i],s);
    }
    head=tail=0;
    s=-inf;
    for(int i=r,sl=mid+1;i>=mid+1;--i){
        while(sl>i-R+1&&sl>l){
            --sl;
            while(head!=tail&&qz[q[tail-1]-1]>=qz[sl-1])--tail;
            q[tail++]=sl;
        }
        //if(l==1&&r==n&&i==3){
        //    for(int j=head;j<tail;++j)printf("%lld ",qz[q[j]-1]);
        //    printf("\n");
        //}
        while(head!=tail&&i-q[head]+1<L)++head;
        if(head!=tail)s=std::max(s,qz[i]-qz[q[head]-1]);
        f[i]=std::max(f[i],s);
    }
}
void getwork(int x){
    head=tail=0;
    for(int i=1,sr;i<=n;++i){
        sr=i+x-1;
        if(sr<=n){
            while(head!=tail&&qz[q[tail-1]]-qz[q[tail-1]-x]<=qz[sr]-qz[i-1])--tail;
            q[tail++]=sr;
        }
        while(head!=tail&&q[head]<i)++head;
        f[i]=std::max(f[i],qz[q[head]]-qz[q[head]-x]);
    }
}
struct node{
    int l,r;
}qr[N+5];
int vis[50][50];
unsigned long long ans[50][50];
void work0(){
    for(int i=1;i<=m;++i){
        vis[qr[i].l][qr[i].r]=1;
    }
    for(int l=1;l<=32&&l<=n;++l){
        for(int i=1;i<=n;++i)f[i]=-inf;
        for(int r=l;r<=32&&r<=n;++r){
            getwork(r);
            if(vis[l][r]){
                for(int j=1;j<=n;++j)ans[l][r]^=((unsigned long long)f[j]*j);
            }
        }
    }
    for(int i=1;i<=m;++i){
        printf("%llu\n",ans[qr[i].l][qr[i].r]);
    }
}
long long g[N+5];
long long as[515][N+5];
std::vector<int>vc[N+5];
void work1(){
    for(int i=1;i<=n;++i)f[i]=-inf;
    dc(1,n,16,n-1000);
    for(int i=1;i<=n;++i)g[i]=f[i];
    for(int i=1;i<=m;++i){
        for(int j=1;j<=n;++j)as[i][j]=g[j];
        vc[qr[i].l].push_back(i);
        vc[qr[i].r].push_back(i);
    }
    for(int i=1;i<=n;++i)f[i]=-inf;
    for(int i=15;i;--i){
        getwork(i);
        for(int j:vc[i]){
            for(int k=1;k<=n;++k)as[j][k]=std::max(as[j][k],f[k]);
        }
    }
    for(int i=1;i<=n;++i)f[i]=-inf;
    for(int i=n-1000+1;i<=n;++i){
        getwork(i);
        for(int j:vc[i]){
            for(int k=1;k<=n;++k)as[j][k]=std::max(as[j][k],f[k]);
        }
    }
    for(int i=1;i<=m;++i){
        unsigned long long s=0;
        for(int j=1;j<=n;++j)s^=((unsigned long long)as[i][j]*j);
        printf("%llu\n",s);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;++i)scanf("%lld",&a[i]),qz[i]=qz[i-1]+a[i];
    scanf("%d",&m);
    for(int i=1,l,r;i<=m;++i){
        scanf("%d%d",&l,&r);
        qr[i].l=l,qr[i].r=r;
    }
    int flag=0;
    for(int i=1;i<=m;++i){
        if(qr[i].r>32){
            flag=1;
            break;
        }
    }
    if(!flag){
        work0();
        return 0;
    }
    flag=0;
    for(int i=1;i<=m;++i){
        if(qr[i].l>16||qr[i].r<n-1000){
            flag=1;
            break;
        }
    }
    if(!flag&&n>=2000&&m<=512){
        work1();
        return 0;
    }
    for(int i=1,l,r;i<=m;++i){
        l=qr[i].l,r=qr[i].r;
        for(int j=1;j<=n;++j)f[j]=-inf;
        if(l==r){
            getwork(l);
        }
        else{
            dc(1,n,l,r);
        }
        unsigned long long s=0;
        //for(int j=1;j<=n;++j)printf("%lld ",f[j]);
        //printf("\n");
        for(int j=1;j<=n;++j)s^=((unsigned long long)f[j]*j);
        printf("%llu\n",s);
    }
    return 0;
}