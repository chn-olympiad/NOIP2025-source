#include<bits/stdc++.h>
using namespace std;
long long m,a[114514],b[114514],h[114514],ans;
int n;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        h[i]=a[i]+b[i];
    }
    sort(h+1,h+n+1);
    ans=m/h[1];
    ans<<=1;
    m%=h[1];
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(m>=a[i]){
            m-=a[i];
            ans++;
        }
        else if(m<a[i]) break;
    }
    printf("%lld",ans);
    return 0;
}
