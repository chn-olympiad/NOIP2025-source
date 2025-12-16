#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[114514];
int a(int x){
int ans=0;
for(int i=1;i<=n;i++)ans+=i;
return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
cin>>t;
for(int tt=1;tt<=t;tt++){

    cin>>n>>m;
    for(int i=2;i<=n;i++)
        cin>>p[i];


cout<<a(i)<<endl;
}

return 0;
}






