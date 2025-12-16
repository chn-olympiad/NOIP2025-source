#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e5+5;
ll n,q,a[N],l[N],r[N],mx[3010][3010],mxa[N],mxb[N][35],que[N],ql,qr,x[N],s[N],mx0[N];
ull ans;
bool boola,boolb;
void Solve(){
    for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) mx[i][j]=-8e18;
    for(int i=1;i<=n;i++){
        for(int j=1;j+i-1<=n;j++) x[j]=s[j+i-1]-s[j-1];
        ql=1,qr=1,que[qr]=1,mx[1][i]=x[1];
        for(int j=2;j+i-1<=n;j++){
            if(j-que[ql]>=i) ql++;
            while(x[que[qr]]<x[j]&&qr>=ql) qr--;
            que[++qr]=j;
            mx[j][i]=x[que[ql]];
//            if(i==2) cout<<j<<" "<<ql<<" "<<que[ql]<<" "<<x[que[ql]]<<'\n';
        }
        for(int j=n-i+2;j<=n;j++){
            if(j-que[ql]>=i) ql++;
            mx[j][i]=x[que[ql]];
        }
    }
//    for(int i=1;i<=10;i++,cout<<'\n') for(int j=1;j<=10;j++) cout<<mx[i][j]<<" ";
    for(int i=1;i<=q;i++){
        ans=0;
        for(int j=1;j<=n;j++) mx0[j]=-8e18;
        for(int j=l[i];j<=r[i];j++){
            for(int k=1;k<=n;k++) mx0[k]=max(mx0[k],mx[k][j]);
        }
        for(int k=1;k<=n;k++){
            ull ul=mx0[k]*k;
            ans=ans^ul;
        }
        cout<<ans<<'\n';
    }
}
void Solvea(){
    for(int i1=1;i1<=q;i1++){
        int i=l[i];
        for(int j=1;j<=n;j++) mxa[j]=-8e18;
        for(int j=1;j+i-1<=n;j++) x[j]=s[j+i-1]-s[j-1];
        ql=1,qr=1,que[qr]=1,mxa[i]=x[1];
        for(int j=2;j+i-1<=n;j++){
            if(j-que[ql]>=i) ql++;
            while(x[que[qr]]<x[j]&&qr>=ql) qr--;
            que[++qr]=j;
            mxa[i]=x[que[ql]];
        }
        for(int j=n-i+2;j<=n;j++){
            if(j-que[ql]>=i) ql++;
            mxa[i]=x[que[ql]];
        }
        ans=0;
        for(int k=1;k<=n;k++){
            ull ul=mxa[k]*k;
            ans=ans^ul;
        }
        cout<<ans<<'\n';
    }
}
void Solveb(){
    for(int i=1;i<=32;i++) for(int j=1;j<=n;j++) mxb[i][j]=-8e18;
    for(int i=1;i<=32;i++){
        for(int j=1;j+i-1<=n;j++) x[j]=s[j+i-1]-s[j-1];
        ql=1,qr=1,que[qr]=1,mx[1][i]=x[1];
        for(int j=2;j+i-1<=n;j++){
            if(j-que[ql]>=i) ql++;
            while(x[que[qr]]<x[j]&&qr>=ql) qr--;
            que[++qr]=j;
            mxb[j][i]=x[que[ql]];
//            if(i==2) cout<<j<<" "<<ql<<" "<<que[ql]<<" "<<x[que[ql]]<<'\n';
        }
        for(int j=n-i+2;j<=n;j++){
            if(j-que[ql]>=i) ql++;
            mxb[j][i]=x[que[ql]];
        }
    }
//    for(int i=1;i<=10;i++,cout<<'\n') for(int j=1;j<=10;j++) cout<<mx[i][j]<<" ";
    for(int i=1;i<=q;i++){
        ans=0;
        for(int j=1;j<=n;j++) mx0[j]=-8e18;
        for(int j=l[i];j<=r[i];j++){
            for(int k=1;k<=n;k++) mx0[k]=max(mx0[k],mxb[k][j]);
        }
        for(int k=1;k<=n;k++){
            ull ul=mx0[k]*k;
            ans=ans^ul;
        }
        cout<<ans<<'\n';
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l[i]>>r[i];
        if(r[i]>32) boolb=1;
        if(l[i]!=r[i]) boola=1;
    }
    if(boola==0&&n>10000) Solvea();
    else if(boolb==0&&n>10000) Solveb();
    else
    Solve();
    return 0;
}
