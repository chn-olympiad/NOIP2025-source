#include<bits/stdc++.h>
using namespace std;
long long n,m;
const int N=100010,M=1e9+1;
long long w1[N],w2[N];
long long f[M];
vector<int> pd[N];
int main(){
    //freopen("candy.in","r",stdin);
    //freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w1[i]>>w2[i];
    }
    f[0]=0;
    for(int i=n;i>=1;i--)
        for(int j=1;j<=m;j++){
            if(pd[i].size()%2!=0){
                if(j-w1[i]>=0){
                       f[j]=max(f[j],f[j-w1[i]]+1ll);
                       pd[i].push_back(i);
                }
            }
            else{
               if(j-w2[i]>=0){
                       f[j]=max(f[j],f[j-w2[i]]+1ll);
                       pd[i].push_back(i);
                }
            }
    }
    cout<<f[m];
    return 0;
}
