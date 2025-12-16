#include<bits/stdc++.h>
using namespace std;
int main(){
    long long f[10005];
    int a[5]={0,1,3,5,0};
    int b[5]={0,1,1,1,0};
    int n=3,m=2;
    bool sale[5010];
    for(int i=1;i<=n;i++) sale[i]=0;
    f[0]=0;
    for(int i=1;i<=m;i++){
        for(int x=1;x<=n;x++){
            if(i>=b[x]&&sale[x]==0){
                cout<<i<<"i"<<" "<<x<<"x"<<" "<<b[x]<<"b[x]"<<" "<<f[i]<<"f[i]"<<endl;
                f[i]=max(f[i],f[i-b[x]]+a[x]);
                cout<<f[i]<<"f[i]2"<<endl<<endl;
                sale[x]=1;
            }
        }
    }
    cout<<f[m];
return 0;
}
