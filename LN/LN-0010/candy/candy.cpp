#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
long long x[100005];
long long y[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n; long long m,mxx,mxy,sum = 1e10; scanf("%d%lld",&n,&m);
    for(int i = 1;i <= n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        if(x[i]+y[i] < sum){sum = x[i]+y[i]; mxx = x[i]; mxy = y[i];}
        else if(x[i]+y[i] == sum)if(x[i] > mxx){mxx = x[i]; mxy = y[i];};
    }
    sort(x+1,x+n+1); int j = n+1; long long ans = 0;
    for(int i = 1;i <= n;i++){
        if(x[i] > sum/2){j = i; break;}
        else{
            if(m < x[i]){printf("%lld\n",ans); return 0;}
            else{ans++; m-= x[i];}
        }
    }
    long long m_ = m,ans_ = ans;
    if(m >= mxy){m-= mxy; ans+= 1;} ans+= m/sum*2; m%= sum;
    if(m >= mxx){m-= mxx; ans++;}; if(j <= n)ans+= (m >= x[j]);
    for(int i = j;i <= n;i++)
        {if(m_ < x[i])break; else{ans_++; m_-= x[i];}}
    printf("%lld\n",max(ans,ans_)); return 0;
}