#include <bits/stdc++.h>
using namespace std;
int a[100005],b[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    long long mi=1LL<<62;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i],&b[i]);
        mi=min(mi,1LL*a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    long long ans=m/mi*2,sum=0;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(m>=sum){
            ans=max(ans,(m-sum)/mi*2+i);
        } else{
            break;
        }
    }
    cout<<ans;

    return 0;
}
