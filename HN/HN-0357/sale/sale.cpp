#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define f first
#define s second
using namespace std;
const int P=998244353;
int a[5010],d[5010],pw[5010],C[5010][5010];
pii b[5010];
pii c[5010];bool ccc(pii x,pii y){
    if(x.f*2/x.s==y.f*2/y.s)return x.f<y.f;
    return (x.f*2/x.s<y.f*2/y.s);
}
void solve(){
    int n,m,ans=0,lst=1,tot=0;
    cin>>n>>m;
    pw[0]=1,C[0][0]=1;
    for(int i=1;i<=n;i++){
        pw[i]=pw[i-1]*2%P;
        for(int j=0;j<=i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
        }
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=2;i<=n+1;i++){
        if(a[i]!=a[i-1]){
            b[++tot]={a[i-1],i-lst};
            lst=i;
        }
    }
    int pos=0,pos2=0;
    for(int i=1;i<=tot;i++){
        pos2+=b[i].s,pos=0;
        for(int j=1;j<i;j++){
            pos+=b[j].s;
            int cnt=n-pos+1;
            if(b[j].f<=b[i].f/2||cnt>m)continue;
            (ans+=C[n-pos-1][m-cnt]*pw[pos-1]%P*b[j].s)%=P;
        }
    }
    cout<<((pw[n]-ans)%P+P)%P<<endl;
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
3 3 4 5 6
^ ^
2 1 2 1 2
2 1 2 2 1
2 1 1 2 2
1 2 2 1 2
1 2 2 2 1
1 2 1 2 2


2 + 2


*/
