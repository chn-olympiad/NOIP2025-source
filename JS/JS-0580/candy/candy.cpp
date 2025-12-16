#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define mp make_pair
#define pb push_back
using namespace std;
long long n,m,a[100005],b[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    long long mi=1ll<<62;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        mi=min(mi,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    long long ans=0;
    for(int i=1;i<=n;i++){
        if(i==n||a[i]+a[i+1]>=mi){
            ans+=m/mi*2;
            m%=mi;
            if(m>=a[i])ans++;
            break;
        }else{
            if(m>=a[i]){
                ans++;
                m-=a[i];
            }else break;
        }
    }
    cout<<ans;
    return 0;
}
