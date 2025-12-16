#include <bits/stdc++.h>
#define LL long long
using namespace std;
LL t,n,m,p[4028],a[4028],q[4028][4028],ans,ma;
LL do1(LL qwq){
    LL sum=1;
    if(qwq==1)return n;
    if(qwq==0)return 0;
    for(LL i=1;i<=4000;i++){
            if(q[qwq][i])sum+=do1(i);
    }
    return sum;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans=0;ma=0;
        for(int i=1;i<=4000;i++){
            for(int j=1;j<=4000;j++){
                q[i][j]=0;
            }
        }
        for(LL i=2;i<=n;i++){
            cin>>p[i];
            q[p[i]][i]++;
        }
        for(LL i=2;i<=n;i++){
            a[i]=do1(i);
            if(a[i]!=1){
                //cout<<i<<" "<<a[i]<<endl;
                ans+=a[i]+1;
                if(a[i]>ma)ma=a[i]+1;
            }else if(p[i]==1)ans++;
        }
        cout<<ans+ma<<endl;
    }
    return 0;
}
