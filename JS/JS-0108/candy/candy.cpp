#include<bits/stdc++.h>
using namespace std;
#define REP(i,a,n) for(long long i=(a);i<=(n);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
long long a[100100],b[100100];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    scanf("%lld%lld",&n,&m);
    REP(i,1,n){
        long long x,y;
        scanf("%lld%lld",&x,&y);
        a[i]=x;b[i]=x+y;
    }
    sort(a+1,a+n+1);sort(b+1,b+n+1);
    long long ans=0;
    REP(i,0,n){
        m-=a[i];
        if(m<0)break;
        ans=max(ans,i+m/b[1]*2);
    }
    printf("%lld\n",ans);
    return 0;
}