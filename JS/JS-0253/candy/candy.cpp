#include<bits/stdc++.h>
using namespace std;
long long x[100050],s[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long y;
        cin>>x[i]>>y;
        s[i]=x[i]+y;
    }
    sort(s+1,s+n+1);
    sort(x+1,x+n+1);
    long long ans=m/s[1]*2,cnt=0;
    for(int i=1;i<=n;i++){
        cnt+=x[i];
        if(m-cnt<0){cout<<ans; return 0;}
        ans=max(ans,i+(m-cnt)/s[1]*2);
    }
    cout<<ans;
    return 0;
}
