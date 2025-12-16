#include<bits/stdc++.h>
using namespace std;
long long n,m;
vector<long long> buyTwo,buyOne;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        long long v1,v2;
        scanf("%lld%lld",&v1,&v2);
        buyTwo.push_back(v1+v2);
        buyOne.push_back(v1);
    }
    sort(buyTwo.begin(),buyTwo.end());
    sort(buyOne.begin(),buyOne.end());
    long long base=buyTwo.front(),sum=0,ans=0;
    ans=2ll*(m/base);
    for(long long i=1;i<=buyOne.size();i++){
        sum+=buyOne[i-1];
        ans=max(ans,i+2ll*((m-sum)/base));
    }
    printf("%lld\n",ans);
    return 0;
}
