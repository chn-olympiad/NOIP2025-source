#include <bits/stdc++.h>

using namespace std;
const int N = 1e6+5;
const int mod=998244353;
int c,t;
int n,m;
int a[N],w[N];
bool cmp(int x,int y){
    return x>y;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
      int cnt=0;
      int sum=0;
      memset(w,0,sizeof(w));
      memset(a,0,sizeof(a));
      cin>>n>>m;
      for(int i=1;i<=n;i++){
        cin>>a[i];
        w[i]=1;
      }
      for(int i=2;i<=n;i++){
        if(a[i]==a[i-1])sum++;
      }
    int m=pow(2,n);
    if(sum==n-1){
        cout<<m%mod;
        continue;
    }else{
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<n-1;i++){
            if(a[i]>a[i+1]+a[i+2]){
                cnt-=2;
            }
        }
        cout<<m+cnt<<endl;
    }
    }

    return 0;
}
