#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll q1[100005],q2[100005],dp[100005],s[100005],cnt;
const ll M=1e18+5;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ll n,m,ans=0,m1=M,m2=M,mh=M;
    int m1z=0,m2z=0,mhz=0;
    cin>>n>>m;
    int zta=1,ztb=1;
    for(int i=1;i<=n;i++){
        cin>>q1[i]>>q2[i];
        if(q1[i]<m1){
            m1=q1[i];
            m1z=i;
        }
        if(q2[i]<m2){
            m2=q2[i];
            m2z=i;
        }
        if(q1[i]+q2[i]<mh){
            mh=q1[i]+q2[i];
            mhz=i;
        }
        if(q1[i]!=q2[i])
            zta=0;
        if(q1[i]<q2[i])
            ztb=0;
    }
    if(zta){
        ans=m/m1;
        ztb=0;
    }
    if(ztb){
        ans=2*m/mh;
        if(m%mh>=m1)
            ans++;
    }
    if(!zta&&!ztb){
        for(int i=1;i<=n;i++){
            if(q1[i]*2<=mh)
                s[++cnt]=q1[i];
        }
        sort(s+1,s+cnt+1);
        int p=1;
        while(true){
            if(m>=s[p]){
                ans++;
                m-=s[p++];
            }
            if(m<=0||p==cnt)
                break;
        }
        if(m>0){
            ans+=m/mh*2;
            m%=mh;
            if(m>=s[cnt])
                ans++;
        }

    }
    cout<<ans;
    return 0;
}
