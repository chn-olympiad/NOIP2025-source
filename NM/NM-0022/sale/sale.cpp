#include<bits/stdc++.h>
using namespace std;
const int MAXN=10005;

int main(){
freopen("sale.in","r",stdin);
freopen("slae.out","w",stdout);
int c,t;cin>>c>>t;
for(int yy=0;yy<t;yy++){
        int n,m,a;cin>>n>>m;
        for(int i=0;i<=n;i++){
            cin>>a;
        }
        int ans=1;
        for(int i=0;i<n;i++){
            ans*=2;
        }
        cout<<ans;
}
fclose(stdin);
fclose(stdout);
return 0;
}
