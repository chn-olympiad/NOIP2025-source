#include <bits/stdc++.h>
using namespace std;

//#define int unsigned long long 

const int mod=998244353;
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

const int N=5e3+5;
int n,m,a[N],ans;

bool vp() {
    bool f=1;
    for(int i=2;i<=n&&f==1;i++) {
        if(a[i]!=a[i-1]) f=0;
    }
    //A
    if(f==1) {
        int s=1;
        for(int i=1;i<=n;i++) {
            s=s*2%mod;
        }
        cout<<s<<'\n';
        return 1;
    }

    return 0;
}
bool cmp(int x,int y) {
    return x<y;
}
int c[N],v1[N],v2[N],cnt1,cnt2;
void dfs(int t) {
    if(t>n) {
        if(cnt2==0) {
            ans++;return;
        }
        int s=0,j1=cnt1,j2=cnt2;
        while(v1[j1]<=v2[j2]/2) {
            s+=2,j2--;
            if(j2==0) break;
        }
        if(j2==0) {
            ans++;
            return;
        }
        while(1) {
            if(s+1>m) break;
            s++; j1--;
        }
        if(a[v1[j1+1]]+a[v1[j1+2]]>=a[v2[j2]]) ans++; 
        return;
    }
    v1[++cnt1]=t;
    c[t]=1;
    dfs(t+1);
    v1[cnt1]=0; cnt1--;

    v2[++cnt2]=t;
    c[t]=2;
    dfs(t+1);
    v2[cnt2]=0; cnt2--;
}

int main() {
    //freopen("in.txt","r",stdin);
freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--) {
        n=rd(); m=rd();
        ans=0;
        for(int i=1;i<=n;i++) a[i]=rd();
        if(vp())continue;
        sort(a+1,a+1+n,cmp);
        dfs(1);
        cout<<ans<<'\n';
        
    }
    return 0;
}