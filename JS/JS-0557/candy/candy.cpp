#include <bits/stdc++.h>
using namespace std;
int n,m,x[100005],y[100005],f[100000005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for (int i=1;i<=n;i++){
        scanf("%d%d",&x[i],&y[i]);
    }
    if (n==1){
            int ans=0;
        while (m>=0){
            ans++;
            if (ans%2==0){
                m-=y[1];
            }
            else{
                m-=x[1];
            }
        }
        cout<<ans-1;
        return 0;
    }
    if (m>100000000&&x[1]==y[1]){
        sort(x+1,x+n+1);
        cout<<m/x[1];
        return 0;
    }
    for (int i=1;i<=n;i++){
        for (int j=m;j>=x[i];j--){
            f[j]=max(f[j],f[j-x[i]]+1);
        }
    }
    for (int i=1;i<=n;i++){
        for (int j=x[i]+y[i];j<=m;j++){
            f[j]=max(f[j],f[j-x[i]-y[i]]+2);
        }
    }
    cout<<f[m];
    return 0;
}
