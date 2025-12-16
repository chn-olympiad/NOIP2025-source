#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int mn;
int a[100005],b[100005];
int ans1,ans2;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    int m2=m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    if(m>=a[1]){
        m-=a[1];
        ans1++;
    }
    for(int i=2;i<=n-1;i+=2){
        if(a[i]+a[i+1]>=b[1])break;
        if(m>=a[i]+a[i+1]){
            m=m-a[i]-a[i+1];
            ans1+=2;
        }
        else if(m<a[i]+a[i+1]){
            break;
        }
    }
    ans1+=(m/b[1])*2;
    for(int i=1;i<=n-1;i+=2){
        if(a[i]+a[i+1]>=b[1])break;
        if(m2>=a[i]+a[i+1]){
            m2=m2-a[i]-a[i+1];
            ans2+=2;
        }
        else if(m2<a[i]+a[i+1]){
            break;
        }
    }
    ans2+=(m2/b[1])*2;
    cout<<max(ans1,ans2);
    return 0;
}
