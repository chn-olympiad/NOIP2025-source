#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y[100005],a[100005],cnt=0,ps,mn=1e18,mn2=1e18,ans=0;
signed main(){
    freopen("candy.in","r",stdin);
    //feropen("candy1.in ","r",stdout);
    freopen("candy.out","w",stdout);
    //freepen("canyd.out","w ",stdin)
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<mn||x[i]+y[i]==mn&&x[i]<mn2)mn=x[i]+y[i],mn2=x[i],ps=i;
    }
    for(int i=1;i<=n;i++)if(i!=ps)a[++cnt]=x[i];
    sort(a+1,a+cnt+1);
    for(int i=1;i<=cnt;){
        if(i<cnt&&a[i]+a[i+1]<mn){
            if(1+(m-a[i]-a[i+1])/mn*2+((m-a[i]-a[i+1])%mn>=x[ps])>=(m-a[i])/mn*2+((m-a[i])%mn>=x[ps]))ans+=2,m-=a[i]+a[i+1],i+=2;
            else if(m%mn-((m%mn>=x[ps])?x[ps]:0)>=a[i])ans++,m-=a[i],i++;
        }
        else{
            int flag=((m%mn>=x[ps])?1:0);
            if(a[i]<((flag)?x[ps]:y[ps]))ans++,m-=a[i],i++;
            else if(m%mn-((flag)?x[ps]:0)>=a[i])ans++,m-=a[i],i++;
            else break;
        }
    }
    ans+=m/mn*2,m%=mn;
    if(m>=x[ps])ans++,m-=x[ps];
    cout<<ans;
    return 0;
}
/*
8:30-9:50
And Maybe it is wrong
*/