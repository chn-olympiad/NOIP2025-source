#include<bits/stdc++.h>
using namespace std;
unsigned long long hyw;
long long a[50005];
int ans[100];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    while(q--){
        for(int i=1;i<=n;i++){
            if(a[i]<0){
                hyw=hyw-abs(a[i])*i;
                for(int j=1;j<=64;j++){
                    ans[j]^=(hyw%2);
                    hyw>>=1;
                }
            }else{
                a[i]*=i;
                for(int j=1;j<=64;j++){
                    ans[j]^=(a[i]%2);
                    a[i]>>=1;
                }
            }
        }
        unsigned long long as=1,sa=0;
        for(int i=1;i<=64;i++){
            sa+=as*ans[i];
            as*=2;
        }
        cout<<sa<<endl;
    }
    return 0;
}
