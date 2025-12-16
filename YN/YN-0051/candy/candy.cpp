#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int c[N][2];
signed main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
int n,m;
cin>>n>>m;
int dm=5e9,tmp=0;
for(int i=1;i<=n;i++){
    cin>>c[i][0]>>c[i][1];
    dm=min(dm,c[i][0]+c[i][1]);
    if(dm==c[i][0]+c[i][1])tmp=i;
}
int ans=0;
for(int i=1;i<=n;i++){
    if(c[i][0]<dm/2){
        m-=c[i][0];
        ans++;
    }
}
ans+=m/(dm/2.0+0.0);

cout<<ans;
return 0;
}
