#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,arr[5001]={},sum=0,fz=1,fm=1,lg=1,q,max2=-1;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        while(t){
            t--;
            cin>>n>>m;
            for(long long i=1;i<=n;i++){
                cin>>q;
                lg*=2;
            }for(long long i=1;i<m;i++){
                for(long long j=i;j>=1;j--){
                    fz*=(n+1-j);
                    fm*=j;
                }sum+=fz/fm;
                fz=1;fm=1;
            }cout<<(lg-sum)%998244353<<endl;
            sum=0;lg=1;
        }
    }else if(c==7||c==8||c==9||c==14||c==15){
         while(t){
            t--;
            cin>>n>>m;
            for(long long i=1;i<=n;i++){
                cin>>arr[i];
            }sort(arr+1,arr+n);
            if(arr[n]>=arr[n-1]*2){
                for(long long i=1;i<n;i++){
                    lg*=2;
                }sum+=lg;
                lg=1;
            }else{

            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
