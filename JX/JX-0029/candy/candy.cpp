#include<algorithm>
#include<iostream>
#include<cstdio>
using namespace std;
const int N=1e5+5;
long long n,m,ans,a[N],b[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>b[i]>>a[i];
        a[i]+=b[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    for(int i=1;i<=n;i++)b[i]+=b[i-1];
    for(int i=1;i<=n;i++){
        int t=m;
        if(t>=b[i]){
            //cout<<b[i]<<endl;
            t-=b[i];
            ans=max(ans,i+(t/a[1])*2);
        }
        else{
            break;
        }
    }
    cout<<ans<<endl;
    return 0;
}
