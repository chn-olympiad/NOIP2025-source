#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int a[2][N];
bool b[N];
int f[N];
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
int n;
long long m;
cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>a[0][i]>>a[1][i];
    f[a[0][i]]=1;
}
f[0]=0;
for(int i=1;i<=m;i++){
    for(int x=1;x<=n;x++){
        if(a[b[x]][x]<=i){
                if((f[i]<f[i-a[b[x]][x]]+1)&&(x!=i-a[b[x]][x])){
                    f[i]=f[i-a[b[x]][x]]+1;
                    b[x]=!b[x];
                }
        }
    }
}
cout<<f[m]<<" ";
return 0;
}
