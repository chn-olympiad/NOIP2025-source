#include<iostream>
#include<algorithm>
using namespace std;
const int mod=998244353;
int t,n,m,a[10005],pr[10005];
void scan(){
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
}
void solve2(){
    while(t--){
        scan();
        cout<<pr[n]<<'\n';
        return;
    }
}
int main(){
    pr[0]=1;
    for(int i=1;i<=10000;i++){
        pr[i]=(pr[i-1]*2)%mod;
    }
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c;
    cin>>c>>t;
    //if((c>=7&&c<=9||c==14||c==15)) solve1();
    if(c==18||c==16) solve2();
    return 0;
}
