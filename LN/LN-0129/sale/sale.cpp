#include<bits/stdc++.h>
using namespace std;
int c,t;
const int N=1e4+5;
int a[N];
int n,m;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            int j;
            cin>>j;
            a[i]=j;
        }
        if(m<=n) cout<<(n-m)*2<<endl;
        else {
            int ans=2*n;
            for(int i=2;i<=(m-n);i++){
                int k=1
                for(int j=1,j<=i,j++){
                    k*=(n-j+1);
                }
                ans+=k;
            }
            ans=ans/2;
            cout<<ans<<endl;
        }
    }
}