#include<iostream>
#include<algorithm>
using namespace std;
long long ai[5005],wi[5005],ans=0;
int main(){
    freopen("sale1.in","r",stdin);
    freopen("sale.out","w",stdout);
   int c,t,n,m;
   cin>>c>>t;
   while(t--){
        ans=1;
        cin>>n>>m;
        for(int i=0;i<n;i++)cin>>ai[i];
        while(n--){
            ans*=2;
            ans%=998244353;
        }
        cout<<ans<<endl;
   }
   fclose(stdin);fclose(stdout);
   return 0;
}
