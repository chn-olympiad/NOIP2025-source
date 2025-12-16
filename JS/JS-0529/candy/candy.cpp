#include<bits/stdc++.h>
using namespace std;
const long long inf=9223372036854775807;
struct node{
    long long x,y;
}t[100055];
int n;
long long m,ans,mm=inf;
bool cmp(node a,node b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&t[i].x,&t[i].y);
        mm=min(mm,t[i].x+t[i].y);
    }
    sort(t+1,t+n+1,cmp);
    long long sum=0;
    ans=(m/mm)*2;
    for(int i=1;i<=n;i++){
        sum+=t[i].x;
        ans=max(ans,1LL*i+(m-sum)/mm*2);
    }
    printf("%lld\n",ans);
    return 0;
}