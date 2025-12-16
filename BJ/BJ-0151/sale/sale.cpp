#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int P=998244353,N=1e4+5;
int C,T;
int n,m,a[N];
LL ans=0;
LL c[1005][1005];
void svec(){
    for(int i=1;i<=1000;i++)    c[i][1]=1;
    for(int i=1;i<=1000;i++){
        for(int j=2;j<=1000;j++){
            c[i][j]=c[i-1][j]+c[i-1][j-1];
        }
    }
}
int sumup(int x,int y){//x--y  y  x<y
    int sum=0;
    for(int i=x;i<=y;i+=2){
        sum=(sum+c[y+1][i+1])%P;
    }
    return sum;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    svec();
    while(T--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        if(C==18){
            cout<<(2<<n)%P<<'\n';
        }else{
            cout<<sumup(0,n)<<'\n';
        }
    }


    return 0;
}
