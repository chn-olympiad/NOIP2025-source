#include<bits/stdc++.h>
using namespace std;
long long x[100010],y[100010],z[100010],n,m,k,ans=0,ans2=0,man=3000000000000000010,xman,yman;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        z[i]=x[i]+y[i];
        if(x[i]+y[i]<man){
            man=x[i]+y[i];
            xman=x[i];
            yman=y[i];
        }
    }
    sort(x+1,x+n+1);
    sort(z+1,z+n+1);
    k=m%man;
    ans+=(m/man)*2;
    long long gap=1;
    while(1){
        if(k-x[gap]>=0){
            k-=x[gap];
            gap++;
            ans++;
        }
        else{
            break;
        }
    }
    if(yman>xman){
        k=m%man;
        int l;
        l=k;
        int as=0,ns=0;
        as+=(m/man)*2-1;
        ns+=(m/man)*2-1;
        man-=yman;
        k+=yman;
        l+=yman;
        if(k-z[2]>=0){
            k-=z[2];
            as+=2;
        }
        gap=1;
        while(1){
            if(k-x[gap]>=0){
                k-=x[gap];
                gap++;
                as++;
            }
            else
            {
                break;
            }
        }
        gap=1;
        while(1){
            if(l-x[gap]>=0){
                l-=x[gap];
                gap++;
                ns++;
            }
            else
            {
                break;
            }
        }
        ans2=max(as,ns);
    }
    cout<<max(ans,ans2);
    return 0;
}
