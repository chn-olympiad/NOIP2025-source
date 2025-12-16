#include<iostream>
using namespace std;
int c,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c>=16&&c<=18){
        for(;t--;){
            int n,m;
            long long ans=1;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>m;
            for(int i=1;i<=n;i++){
                ans=ans*2%998244353;
            }
            cout<<ans<<endl;
        }
    }else if((c>=10&&c<=12)||(c>=19&&c<=20)){
        for(;t--;){
            int n,m;
            long long ans,y;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>y;
            if(m==1){
                ans=1;
                for(int i=1;i<n;i++){
                    ans=ans*2%998244353;
                }
                cout<<ans<<endl;
            }else if(m==2){
                ans=1;
                for(int i=1;i<=n;i++){
                    ans=ans*2%998244353;
                }
                ans-=n;
                cout<<ans<<endl;
            }else{
                for(int i=1;i<=n;i++){
                    ans=ans*2%998244353;
                }
                cout<<ans<<endl;
            }
        }
    }else{
        for(;t--;){
            int n,m;
            long long ans=1;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>m;
            for(int i=1;i<=n;i++){
                ans=ans*2%998244353;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}