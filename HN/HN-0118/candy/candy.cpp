// candy
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll read(){
    ll x=0,f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-f;
    for(; isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
    return f*x;
}
const int N=1e5+5;
ll n,m;
struct zjy{
    int x,y;
}c[N];
int cost=2e9+7;
ll sum,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        c[i].x=read(),c[i].y=read();
        cost=min(cost,c[i].x+c[i].y);
    }
    sort(c+1,c+n+1,[](zjy a,zjy b){return a.x<b.x;});
    sum=m/cost*2;
    m%=cost;
    for(int i=1;i<=n;i++){
        if(m>=c[i].x){
            cnt++;
            m-=c[i].x;
        }
        else if(sum&&i<n&&m+cost>=c[i].x+c[i+1].x){
            sum-=2;
            cnt+=2;
            m=m+cost-(c[i].x+c[i+1].x);
            i++;
        }
    }
    printf("%lld",sum+cnt);
    return 0;
}