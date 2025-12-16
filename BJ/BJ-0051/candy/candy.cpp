#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],x2[100005],n,m,ans,slct,mincst=1e18,cnt,rst;
bool isminslct;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        x2[i]=x[i];
        if(x[i]+y[i]<mincst){
            mincst=x[i]+y[i];
            slct=i;
        }
    }
    sort(x2+1,x2+n+1);
    while(x2[++cnt]<=mincst/2){
        ans++;
        m-=x2[cnt];
    }
    if(cnt%2==1){
        ans--;
        m+=x2[cnt];
        cnt--;
    }
    if(x[slct]<=mincst/2 && x2[cnt]>=x[slct])isminslct=true;
    ans+=m/mincst*2;
    m%=mincst;
    if(isminslct){
        if(m>=min(y[slct],x2[cnt+1]))ans++;
    }
    else{
        if(m>=x2[cnt+1])ans++;
    }
    cout<<ans;
    return 0;
}
