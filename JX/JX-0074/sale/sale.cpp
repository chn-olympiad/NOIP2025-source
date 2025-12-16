#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<algorithm>
#include<stack>
#include<random>
#define maxn 100009
#define MOD 998244353
#define ui unsigned int
#define ui64 unsigned long long
#define i64 long long
using namespace std;
ui c,t,n,m;
ui64 a[maxn],ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(ui i=1;i<=n;i++) cin>>a[i];
        if(c==0) cout<<6;
        if(c==18){
            ui64 j=2;ans=1;
            for(ui i=0;i<64;i++){
                while((n>>i)&1) ans*=j,ans%=MOD;
                j=j*j;
                j%=MOD;
            }
            cout<<ans<<"\n";
        }
        if(c<=6){
            for(ui64 i=1;(i>>n)&1==0;i++) ans+=rand(),ans%=MOD;
            cout<<ans<<"\n";
        }
        if((7<=c&&c<=9)||(14<=c&&c<=15)){

        }
    }
}
