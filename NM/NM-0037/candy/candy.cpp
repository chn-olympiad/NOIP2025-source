#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
int a[N],b[N],n;
long long f[N],m;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        scanf("%d%d",&x,&y);
        a[i]=x+y;
        b[i]=x;
    }
    for(int i=1;i<=n;i++){
        for(long long j=a[i];j<=m;j++){
            f[j]=max(f[j],f[j-a[i]]+2);
        }
    }
    //for(int i=1;i<=m;i++) cout<<i<<" "<<f[i]<<' '<<endl;
    for(int i=1;i<=n;i++){
        for(long long j=m;j>=b[i];j--){
            f[j]=max(f[j],f[j-b[i]]+1);
        }
    }
    //for(int i=1;i<=m;i++) cout<<i<<" "<<f[i]<<' '<<endl;
    cout<<f[m];
    return 0;
}

























