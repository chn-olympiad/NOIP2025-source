#include<bits/stdc++.h>
using namespace std;
const int N=3007;
int n,a[N],q,f[N][N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(f,-1,sizeof f);
    cin>>n;
    for(int i=1;i<=n;i++){
        int s;
        cin>>s;
        a[i]=a[i-1]+s;
    }cin>>q;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            int len=j-i+1;
            for(int k=i;k<=j;k++){
                f[k][len]=max(f[k][len],a[j]-a[i-1]);
            }
        }
    }
    for(int k=1;k<=q;k++){
        int l,r;
        unsigned long long ans=0;
        int y=-1000000000;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            y=-1000000000;
            for(int j=l;j<=r;j++){
                y=max(y,f[i][j]);
            }unsigned long long x=y*i;
            //cout<<x<<' '<<y<<endl;
            ans^=x;
        }cout<<ans<<endl;
    }return 0;
}
