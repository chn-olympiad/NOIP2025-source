#include <bits/stdc++.h>
using namespace std;
int T;
const int N=5e4+66;
const int mod=998244353;
int a[N];
int c;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c;
    cin>>T;
    int n,m;
    while(T--){
        cin>>n>>m;
        bool f=1;
        int ma=-0x3f3f3f3f;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ma=max(ma,a[i]);
        }
        for(int i=1;i<=n-1;i++){
            if(a[i]!=a[i+1]){
                f=0;
                break;
            }
        }
        if(f){
            long long k=1;
            for(int i=1;i<=m;i++){
                k%=mod;
                k*=2;
            }
            k%=mod;
            cout<<k<<endl;
            return 0;
        }
        sort(a+1,a+1+n);
        if(n==1){
            cout<<1<<endl;
            return 0;
        }
        else if(n==2){
            if(double(a[2])/2>a[1])cout<<3<<endl;
            else cout<<4<<endl;
        }
        else if(n==3){
            /*Ah----*/
            /*I can't believe it!*/
            return 0;
        }
    }
    return 0;
}
