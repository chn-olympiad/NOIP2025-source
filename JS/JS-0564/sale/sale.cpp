#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const int N=1e5+10,mod=998244353;
int a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int T1=0;
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        int tmp=a[1];
        for(int i=2;i<=n;i++){
            if(tmp==a[i]) T1++;
        }
        if(T1==n-1){
            ull CNT=pow(2,n);
            cout<<CNT%998244353<<endl;
            return 0;
        }
        ull cnt=0;
        for(int i=1;i+2<=n;i++){
//            float x=a[i]/2.0;
//            int r=a[i+1]*2;
//            float l=x+a[i+1];
//            for(int j=i+2;j<=n;j++){
//                if(l<a[j]&&a[j]<r) cnt++;//cout<<i<<" "<<i+1<<" "<<j<<endl;
//            }
//            for(int j=i+2;j<=n;j++){
//                if(a[i]<a[j]&&a[j]<r) cnt++;//cout<<i<<" "<<i+1<<" "<<j<<endl;
//            }
            double l1=a[i]/2.0+a[i+1];
            ull l2=a[i]+a[i+1],r=a[i+1]*2;
            for(int j=i+2;j<=n;j++){
                if(l1<a[j]&&a[j]<r) cnt++;
                if(l2<a[j]&&a[j]<r) cnt++;
            }

        }

      /*  for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                for(int k=j+1;k<=n;k++){
                    if(a[i]/2+a[j]<a[k]&&a[k]<a[j]*2) cnt++;
                    //if(a[i]/2+a[j]/2<a[k]&&a[k]<a[j]*2) cnt++;
                    //if(a[i]+a[j]/2<a[k]&&a[k]<a[j]*2) cnt++;
                    if(a[i]+a[j]<a[k]&&a[k]<a[j]*2) cnt++;
                }
            }
        }*/

        ull CNT1=pow(2,n)-cnt;
        cout<<CNT1%998244353<<endl;

    }
    return 0;

}
