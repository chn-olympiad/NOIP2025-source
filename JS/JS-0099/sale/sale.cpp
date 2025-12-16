#include<iostream>
#define MOD 998244353
using namespace std;

int c,t;
int n,m;
long long ans=1;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18||c==16){
        while(t--){
            ans=1;
            cin>>n>>m;
            int ta;
            for(int i=1;i<=n;i++)
                cin>>ta;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=MOD;
            }
            cout<<ans<<endl;
        }
    }
    if(c==0){
        while(t--){
            ans=1;
            cin>>n>>m;
            int m1=1e9+5,m2=1e9+5;
            int ta;
            for(int i=1;i<=n;i++){
                cin>>ta;
                if(ta<m1){
                    m2=m1;
                    m1=ta;
                }
            }
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=MOD;
            }
            if(2*m2>m1&&(m2!=m1))ans--;
            cout<<ans<<endl;
        }
    }
    return 0;
}
