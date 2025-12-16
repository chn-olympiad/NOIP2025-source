#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+2;
const long long mod=998344353;
struct ca{
    long long int yj;
    double xj;
}a[maxn];
bool cmp(ca x,ca y){
return x.yj>y.yj;
}
int ks(int x){
    int ans=1;
    while(x!=0){
    if(x%2==0){
        ans<<1;
        x>>1;
    }
    else {
        ans*=ans;
        x>>1;
    }
    ans%=mod;
    }
    return ans;
}
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;
cin>>c>>t;
for(int i=1;i<=t;i++){
    int n,m,b=0,cnt=0;
    long long sum1=0;
    cin>>n>>m;
    memset(a,0,sizeof a);
    for(int j=1;j<=n;j++){
        cin>>a[j].yj;
    }
    int sum=ks(n);
    sort(a+1,a+n+1,cmp);
cout<<sum<<endl;
}
return 0;
}
