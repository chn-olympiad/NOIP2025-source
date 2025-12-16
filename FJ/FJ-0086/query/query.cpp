#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[50004];

long long pre[50004], suf[50004];

long long ans1[3005][3005];
long long ans2[40][50004];
int aans2[33][33][50004];

struct Node{
    int l,r;
}z[2003];

Node dq[50004]; int hd,tl;
void calc(int x,long long *ans){
    hd=0; tl=1;
    for (int i=1;i<=n;i++){
        while (hd>=tl&&dq[tl].l<=i-x) tl++;
        if (i+x-1<=n){
            while (hd>=tl&&dq[hd].r<=a[i+x-1]-a[i-1]) hd--;
            dq[++hd]=(Node){i,a[i+x-1]-a[i-1]};
        }
        ans[i]=dq[tl].r;
    }
    return ;
}

void Solve1(){
    for (int i=1;i<=n;i++) calc(i,ans1[i]);
    // for (int i=1;i<=n;i++){
    //     for (int j=1;j<=n;j++) 
    //         printf("%3d ",ans1[i][j]);
    //     puts("");
    // }
    for (int i=1;i<=q;i++){
        unsigned long long res=0;
        for (int j=1;j<=n;j++){
            long long mx=-0x3f7f7f7f7f7f7f7fll;
            for (int p=z[i].l;p<=z[i].r;p++)
                mx=max(mx,ans1[p][j]);
            // printf("%d ",mx);
            res^=(unsigned long long)(1ll*j*mx);
        }
        printf("%llu\n",res);
    }
}

bool ChkA(){
    bool res=1;
    for (int i=1;i<=q;i++)
        if (z[i].l!=z[i].r) res=0;
    return res;
}
void SolveA(){
    for (int i=1;i<=q;i++){
        calc(z[i].l,ans2[0]);
        unsigned long long res=0;
        for (int j=1;j<=n;j++)
            res^=(unsigned long long)(j*ans2[0][j]);
        printf("%llu\n",res);
    }
}

bool ChkB(){
    bool res=1;
    for (int i=1;i<=q;i++)
        if (z[i].r>32) res=0;
    return res;
}
void SolveB(){
    for (int i=1;i<=32;i++) calc(i,ans2[i]);
    for (int i=1;i<=n;i++){
        for (int l=1;l<=32;l++){
            long long cur=-0x3f7f7f7f7f7f7f7fll;
            for (int r=l;r<=32;r++){
                cur=max(cur,ans2[r][i]);
                aans2[l][r][i]=cur;
            }
        }
    }
    for (int i=1;i<=q;i++){
        unsigned long long res=0;
        for (int j=1;j<=n;j++)
            res^=(unsigned long long)(1ll*j*aans2[z[i].l][z[i].r][j]);
        printf("%llu\n",res);
    }
    return ;
}

long long w[50004];
long long v[1005][1005], zzp[1005][1005];
void SolveC(){
    for (int i=1;i<=16;i++) calc(i,ans2[i]);
    for (int i=1;i<=n;i++){
        for (int l=1;l<=16;l++){
            long long cur=-0x3f7f7f7f7f7f7f7fll;
            for (int r=l;r<=16;r++){
                cur=max(cur,ans2[r][i]);
                aans2[l][r][i]=cur;
            }
        }
    }
    for (int i=1;i<=n;i++) 
        w[i]=-0x3f7f7f7f7f7f7f7fll;
    for (int i=1001;i<=n-1000;i++){
        w[i]=-0x3f7f7f7f7f7f7f7fll;
        for (int x=i-16;x<i;x++)
            w[i]=max(w[i],suf[x+16]-pre[x]);
    }
    for (int i=1;i<=1000;i++) v[i][0]=zzp[i][0]=-0x3f7f7f7f7f7f7f7fll;
    for (int i=1;i<=1000;i++){
        calc(n+i-1000,ans2[0]);
        for (int j=1;j<=1000;j++) v[j][i]=max(ans2[0][j],v[j][i-1]);
        for (int j=1;j<=1000;j++) zzp[j][i]=max(ans2[0][n+j-1000],zzp[j][i-1]);
    }
    for (int i=1;i<=q;i++){
        int L=z[i].l,R=z[i].r;
        unsigned long long res=0;
        for (int j=1;j<=n;j++){
            long long w_=-0x3f7f7f7f7f7f7f7fll;
            if (j<=1000) w_=v[j][R-n+1000];
            if (j>n-1000) w_=zzp[j-n+1000][R-n+1000];
            res^=(unsigned long long)(1ll*j*max(w[j],max(1ll*aans2[L+1][16][j],w_)));
        }
        printf("%llu\n",res);
    }
    return ;
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for (int i=1;i<=n;i++) scanf("%lld",a+i);
    scanf("%d",&q);
    for (int i=1;i<=q;i++) scanf("%d %d",&z[i].l,&z[i].r);

    for (int i=1;i<=n;i++) a[i]+=a[i-1];
    pre[0]=0x3f7f7f7f7f7f7f7fll; suf[n+1]=-0x3f7f7f7f7f7f7f7fll;
    for (int i=1;i<=n;i++) pre[i]=min(pre[i-1],a[i]);
    for (int i=n;i>=1;i--) suf[i]=max(suf[i+1],a[i]);

    if (n<=3000) Solve1();
    else if (ChkA()) SolveA();
    else if (ChkB()) SolveB();
    else SolveC();

    return 0;
}