#include<bits/stdc++.h>
using namespace std;
const int N=1e5+9;
int p[N],ans[N],t;
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
int n;int m;
cin>>t;
for(int i=1;i<=t;i++){
      cin>>n>>m;
    for(int j=1;j<=n-1;j++){
        cin>>p[i];
    }
    ans[i]=n+1;
}
  for(int i=1;i<=t;i++)cout<<ans[i]<<endl;



}



