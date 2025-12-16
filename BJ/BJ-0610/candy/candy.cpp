#include<iostream>
#include<algorithm>
using namespace std;
const int N=100005;
int n,x[N],y[N],a[N],I=1,i,K;
long long m,ans,sum,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<x[I]+y[I])I=i;
    }
    K=x[I]+y[I];
    ans=sum=cnt=m/K*2;
    m%=K,cnt/=2;
    sort(x+1,x+1+n);
    for(i=1;i<=n;i++){
        while(cnt>0&&m<x[i])m+=K,cnt--,sum-=2;
        if(m<x[i])break;
        m-=x[i],sum++;
        ans=max(ans,sum);
    }
    cout<<ans;
    return 0;
}