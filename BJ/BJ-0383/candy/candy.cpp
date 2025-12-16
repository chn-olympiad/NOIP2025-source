#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,mn=0x3f3f3f3f,l,r,ans=0,mrn=0x3f3f3f3f,flag=0;
ll x[100005],y[100005],z[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(ll i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
        if(mn>=z[i]){
            mn=z[i];
        }
        if(mrn>=x[i]){
            mrn=x[i];
            l=i;
        }
    }
    ll o=m;
    while(o>0){
        o-=mrn;
        ans++;
        r=x[l];
        x[l]=y[l];
        y[l]=r;
        mrn=0x3f3f3f3f;
        for(ll i=1;i<=n;i++){
            if(mrn>=x[i]){
                mrn=x[i];
                l=i;
            }
        }
    }
    flag+=2*(m-m%mn)/mn;
    m%=mn;
    while(m>0){
        if(mrn>m){
            if(flag>=ans)printf("%d",flag);
            else printf("%d",ans);
            return 0;
        }
        else{
            m-=mrn;
            flag++;
            r=x[l];
            x[l]=y[l];
            y[l]=r;
            mrn=0x3f3f3f3f;
        }
        for(ll i=1;i<=n;i++){
            if(mrn>=x[i]){
                mrn=x[i];
                l=i;
            }
        }
    }
    if(flag>=ans)printf("%d",flag);
    else printf("%d",ans);
    return 0;
}
