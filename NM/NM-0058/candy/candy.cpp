#include<bits/stdc++.h>
using namespace std;
int n;
long long m,cnt=0,ans=0;
struct tangguo {
    long long ji,ou,h;
} a[100005];
bool cmp(tangguo a,tangguo b){
    return a.h<b.h;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long ji,ou,h;
        cin>>ji>>ou;
        h=ji+ou;
        a[i]={ji,ou,h};
    }
    sort(a+1,a+1+n,cmp);
    bool j=0;
    while(cnt<=m){
        if(j==0){
            cnt+=a[1].ji;
            j=!j;
        }
       else {
            cnt+=a[1].ou;
            j=!j;
        }
        if(cnt<=m){
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
