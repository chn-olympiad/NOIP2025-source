#include<bits/stdc++.h>
using namespace std;

long long n,m,a[200100],mn=1e10,b,sum,h[200100],cnt,ans;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    cnt=n;
    for(int i=1;i<=n;i++){
        cin >> a[i] >> b;
        mn=min(a[i]+b,mn);
        sum+=a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        h[i]=a[i]+h[i-1];
    }
    for(int i=max((long long)0,(m-sum)/mn);i<=m/mn;i++){
        while(m-i*mn<h[cnt]){
            cnt--;
        }
        if(cnt<0){
            break;
        }
        ans=max(ans,i*2+cnt);
    }
    cout << ans;


































































    return 0;
}
