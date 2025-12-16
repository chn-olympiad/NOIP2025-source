#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int rd() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
ll lrd() {
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

// void write(int x ) {
//     int sta[200],top=0;
//     while()
// }

const int N=1e6;
int n,a[N][2],f[1005][10004],c[N];
ll m;
int val (int i,int k ) {
    int s=0;
    s+=a[i][1]*(k/2)+a[i][0]*(k/2);
    if(k%2!=0) s+=a[i][0];
    return s;
}


int vp() {
    int f=1;
    //A
    for(int i=1;i<=n;i++) {
        if(a[i][0]!=a[i][1]) f=0;
    }
    if(f==0) return 0;
    int s=int(1e9+7);
    for(int i=1;i<=n;i++) {
        s=min(s,a[i][0]);
    }
    cout<<m/s<<'\n';
    return 1;
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=rd(); m=lrd();
    for(int i=1;i<=n;i++) {a[i][0]=rd();a[i][1]=rd();}
    ///cin>>a[i][0]>>a[i][1];
    if(vp()) return 0;
    for(int i=1;i<=n;i++) {
        for(int j=0;j<=m;j++) {
            for(int k=0;;k++) {
                int cost=val(i,k);
                if(cost>j) break;
                f[i][j]=max(f[i][j],f[i-1][j-cost]+k);
            }
        }
    }
    int ans=0;
    for(int i=1;i<=m;i++) ans=max(ans,f[n][i]);
    cout<<ans<<'\n';
    return 0;
}