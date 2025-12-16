#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,NN=5e3,P=998244353;
int t;
int n,m,p[N];
int c[N][N];
struct data{
    int x,id,w;
    bool operator<(data b){
        if(x==b.x){
            if(p[id]==p[b.id])return id<b.id;
            return p[id]>p[b.id];
        }
        return x>b.x;
    }
} a[N*2];

int pow2(int x){
    if(x==0)return 1;
    if(x&1){
        return 2*pow2(x-1)%P;
    }
    int t=pow2(x/2);
    return t*t%P;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    /*
    5 5
    483903342 335678433 241951671 241951671 251607302
    */
    cin.sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    cin>>t;
    c[0][0]=1;
    for(int i=1;i<=NN;i++){
        c[i][0]=1;
        for(int j=1;j<=i;j++)
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%P;
    }
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>p[i],a[i].x=2*p[i],a[i].id=i,a[i].w=1;
        for(int i=n+1;i<=2*n;i++)a[i].x=a[i-n].x/2,a[i].id=i-n,a[i].w=2;
        sort(a+1,a+1+2*n);
        //for(int i=1;i<=2*n;i++)cout<<a[i].x<<' '<<a[i].w<<endl;
        int lst=1,cnt1=1,cnt2=0,ans=0;
        for(int i=2;i<=2*n;i++){
            if(a[i].w==1)cnt1++;
            else cnt2++;
            if(a[i].w==1&&lst+1!=i&&a[lst+1].x*2>a[lst].x+a[i].x){
                for(int j=0;j<=(m-2)/2&&j<=cnt2-1;j++){
                    int k=m-2-2*j;
                    ans=(ans+(c[cnt2-1][j]*c[cnt1-3-j][k]%P))%P;
                }
            }
            if(a[i].w==1)lst=i;
        }
        if(lst<2*n){
            for(int i=0;i<=cnt2-2*n+i&&i<=(m-2)/2;i++){
                int k=m-2-2*i;
                ans=(ans+(c[cnt2-2*n+i][i]*c[cnt1-1-i][k]%P))%P;
            }
        }
        cnt1=0,cnt2=0;
        for(int i=1;i<2*n;i++){
            if(a[i].w==1)cnt1++;
            else cnt2++;
            if(a[i].w==1&&a[i+1].w==2&&a[i+1].x*2>a[i].x){
                for(int j=0;j<=cnt2&&j<=(m-1)/2;j++){
                    int k=m-1-j*2;
                    ans=(ans+(c[cnt2][j]*c[cnt1-1-cnt2][k]%P))%P;
                }
            }
        }
        cout<<(pow2(n)-ans+P)%P<<'\n';
    }
    return 0;
}
/*
zhe shi shen me yang li
nan tiao si le !!!
sample 2!!!
5 5
483903342 335678433 241951671 241951671 251607302

wu yu le
12:40

9:20 start to solve t2
10:10 i have an idea
10:40 finish coding and start to debug
12:40 ???
*/
