#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,ans,cur=0,x[100005],y[100005],s[100005];
    memset(x,0x3f,sizeof(x));
    cin>>n>>m;
    for(int i=0;i<n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        s[i]=x[i]+y[i];
    }
    sort(x,x+n);
    sort(s,s+n);
    ans=m/s[0]*2;
    m-=m/s[0]*s[0];
    while(ans>0&&cur<n-1){
        if(x[cur]+x[cur+1]<s[0]){
            m+=s[0]-x[cur]-x[cur+1];
            cur+=2;
        }else{
            break;
        }
    }
    while(m>=x[cur]&&cur<n&&s[0]>x[cur]+x[cur+1]){
        ans++;
        m-=x[cur++];
    }
    ans+=m/s[0]*2;
    m%=s[0];
    if(cur>0&&m+x[cur-1]>=s[0]){
        ans++;
        m-=s[0]-x[cur-1];
    }
    ans+=m/x[cur];
    cout<<ans;
    return 0;
}