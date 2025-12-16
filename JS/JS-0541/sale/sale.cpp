#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,M=998224353;
int n,a[N],T,m,c;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int s=1;
        for(int i=1;i<=n;i++)
            s=s*2%M;
        cout<<s;
    }
    return 0;
}
