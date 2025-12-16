#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
#define fi first
#define se second
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int> PII;
const int N=50009;
int n,Q,a[N]; LL s[N],mx[16][N],mn[16][N];
int q[N],hh,tt;
LL val[N],res[N];
void upd(int &a,int &b,int c,int d){
    if(a==c) b=min(b,d);
    if(a<c) a=c,b=d;
}
LL qmx(int l,int r){
    l=max(l,0),r=min(r,n);
    if(l>r) return -1e18;
    int k=__lg(r-l+1);
    return max(mx[k][l],mx[k][r-(1<<k)+1]);
}
LL qmn(int l,int r){
    l=max(l,0),r=min(r,n);
    if(l>r) return 1e18;
    int k=__lg(r-l+1);
    return min(mn[k][l],mn[k][r-(1<<k)+1]);
}
void solve1(int ql,int qr,int d){
    for(int i=1;i+ql-1<=n;i++) val[i]=max(s[i+ql-1]-qmn(i+ql-qr-1,i-1),qmx(i+ql-1,i+qr-1)-s[i-1]);
    hh=0,tt=-1;
    for(int i=1;i<=n;i++){
        while(hh<=tt&&q[hh]+ql-1<i) hh++;
        if(i+ql-1<=n){
            while(hh<=tt&&val[q[tt]]<=val[i]) tt--;
            q[++tt]=i;
        }
        res[i]=max(res[i],val[q[hh]]);
    }
    // if(ql+d-ql-d-1>qr) cerr<<"man";
    for(int i=1;i<=n;i++) res[i]=max(res[i],qmx(i+ql,i+ql+d)-qmn(i-ql-d-1,i-ql-1));
}
void solve2(int ql,int qr){
    for(int i=1;i+ql-1<=n;i++) val[i]=max(s[i+ql-1]-qmn(i+ql-qr-1,i-1),qmx(i+ql-1,i+qr-1)-s[i-1]);
    hh=0,tt=-1;
    for(int i=1;i<=n;i++){
        while(hh<=tt&&q[hh]+ql-1<i) hh++;
        if(i+ql-1<=n){
            while(hh<=tt&&val[q[tt]]<=val[i]) tt--;
            q[++tt]=i;
        }
        res[i]=max(res[i],val[q[hh]]);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i],mx[0][i]=mn[0][i]=s[i];
    scanf("%d",&Q);
    for(int j=1;j<=15;j++) for(int i=0;i+(1<<j)-1<=n;i++){
        mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<j-1)]);
        mn[j][i]=min(mn[j-1][i],mn[j-1][i+(1<<j-1)]);
    }
    int ql,qr;
    while(Q--){
        scanf("%d%d",&ql,&qr);
        for(int i=1;i<=n;i++) res[i]=-1e18;
        if(2*ql<qr){
            int d=qr-ql-ql-1>>1;
            solve1(ql,qr,d);
            ql<<=1;
            ql+=d+2;
        }
        while(ql<=qr){
            solve2(ql,qr);
            ql<<=1;
        }
        ULL man=0;
        for(int j=1;j<=n;j++){
            man^=(ULL)j*(ULL)res[j];
        }
        printf("%llu\n",man);
    }
    return 0;
}