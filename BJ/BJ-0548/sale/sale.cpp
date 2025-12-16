#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl "\n"
#define fst first
#define sec second
using namespace std;
const double eps=1e-6;
const int inf=1e18,mod=998244353;
int n,m,a[111111],ans;
bool flag[111111];
struct Node{
    int x,w;
    double val;
}v[111111];
bool cmp(Node x,Node y){
    if(abs(x.val-y.val)<eps){
        return x.x>y.x;
    }
    return x.val>y.val;
}
int solve1(){//贪心
    for(int i=1;i<=n;i++){
        if(flag[i]){
            v[i]={a[i],2,a[i]/2.0};
        }
        else{
            v[i]={a[i],1,a[i]};
        }
    }
    sort(v+1,v+n+1,cmp);
    //cout<<"V:\noriginal cost key\n";
    for(int i=1;i<=n;i++){
        //cout<<v[i].x<<" "<<v[i].w<<" "<<v[i].val<<"\n";
    }
    int sum=0,ret=0;
    for(int i=1;i<=n;i++){
        if(sum+v[i].w<=m){
            sum+=v[i].w;
            ret+=v[i].x;
        }
    }
    //cout<<"ans="<<ret<<"\n";
    return ret;
}
int b[111111],c[111111],bsz,csz,sum[111111];
int solve2(){//最优解
    int mx=-inf;
    bsz=csz=0;
    for(int i=1;i<=n;i++){
        if(flag[i]){
            c[++csz]=a[i];
        }
        else{
            b[++bsz]=a[i];
        }
    }
    sort(b+1,b+bsz+1,greater<int>());
    sort(c+1,c+csz+1,greater<int>());
    for(int i=1;i<=csz;i++){
        sum[i]=sum[i-1]+c[i];
    }
    int cur=0;
    for(int i=0;i<=min(bsz,m);i++){
        cur+=b[i];
        int tmp=cur+sum[(m-i)/2];
        if(tmp>mx){
            mx=tmp;
        }
    }
    //cout<<"ans="<<mx<<"\n";
    return mx;
}
void gen(int x){
    for(int i=1;i<=n;i++){
        if(x&(1<<(i-1))){
            flag[i]=1;
        }
        else{
            flag[i]=0;
        }
    }
}
int qpow(int x,int y){
    if(y<=0)return 1;
    int tmp=qpow(x,y/2);
    if(y%2){
        return (tmp*tmp%mod)*x%mod;
    }
    return tmp*tmp%mod;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,t;
    cin>>C>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(C<=5){
            for(int i=0;i<(1<<n);i++){
                gen(i);
                int tmp1=solve1(),tmp2=solve2();
                if(tmp1==tmp2){
                    //cout<<i<<" succeed\ngreedy:"<<tmp1<<"\noptimal:"<<tmp2<<"\n";
                    ans++;
                }
                else{
                    //cout<<i<<" fail\ngreedy:"<<tmp1<<"\noptimal:"<<tmp2<<"\n";
                }
            }
            cout<<ans<<"\n";
            /*gen(4);
            solve1();
            solve2();*/
        }
        else if(m==2){
            sort(a+1,a+n+1,greater<int>());
            for(int i=2;i<=n;i++){
                if(a[i]+a[i+1]<a[1]&&a[i]*2>a[1]){
                    ans=(ans+qpow(2,n-i-1))%mod;
                }
            }
            cout<<((qpow(2,n)-ans)%mod+mod)%mod<<"\n";
        }
        else if(m==2*n-1){
            cout<<qpow(2,n)<<"\n";
        }
        /*else if(m==2*n-2){

        }
        else if((C>=10&&C<=12)||(C>=19&&C<=20)){

        }
        else if(C==18){

        }*/
        else{
            cout<<qpow(2,n)<<"\n";
        }
    }
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
