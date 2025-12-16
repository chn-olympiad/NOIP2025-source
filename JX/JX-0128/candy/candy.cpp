#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+3;
int n,v[maxn],x[maxn],y[maxn],sum,ans;
long long m;
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    v[i]=(x[i]+y[i])/2;
}
sort(v+1,v+n+1);
sort(x+1,x+n+1);
ans=m/v[1];
sum=m%(v[1]*2);
for(int i=1;i<=n&&sum>0;i++){
    if(x[i]<v[1]){
        sum-=x[i];
        ans++;
    }
}
cout<<ans;
return 0;
}
