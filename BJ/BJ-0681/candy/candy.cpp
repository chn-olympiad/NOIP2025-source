#include<bits/stdc++.h>
using namespace std;
int n;
long long ans;
long long m;
long long Min=3e9;
struct wsw{
    long long x,y;
}num[100005];
long long sum[100005];
bool cmp(wsw a,wsw b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&num[i].x,&num[i].y);
        Min=min(Min,num[i].x+num[i].y);
    }
    sort(num+1,num+n+1,cmp);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+num[i].x;
    }
    for(int i=0;i<=n;i++){
        ans=max(ans,i+((m-sum[i])/Min*2));
    }
    printf("%lld",ans);
    fclose(stdin);
    fclose(stdout);
    return 0;
}