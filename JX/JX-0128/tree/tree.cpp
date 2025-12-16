#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+3;
int p[maxn];
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
int t;
cin>>t;
for(int T=1;T<=t;T++){
    int n,m,sum=0;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>p[i];
    }
    for(int i=2;i<=n;i++){
     if(i==p[i]){
        sum++;
     }
     sum+=p[i];
    }
    cout<<sum<<endl;
}
return 0;
}
