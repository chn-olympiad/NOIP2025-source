#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    long long s[n+1];
    s[0]=0;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        s[i]=s[i-1]+x;
    }
    cin>>q;
    for(int i=0;i<q;i++){
        int l,r;
        cin>>l>>r;
        unsigned long long ans=0;
        for(int z=1;z<=n;z++){
            long long maxx=0;
            bool use=false;
            for(int j=l;j<=r;j++){
                for(int k=max(z-j+1,1);k<=z;k++){
                    if(k+j-1>n) break;
                    if(use==false || s[k+j-1]-s[k-1]>maxx) maxx=s[k+j-1]-s[k-1],use=true;
                }
            }
            maxx*=z;
            unsigned long long tmp;
            tmp=maxx;
            ans=(ans xor tmp);
        }
        cout<<ans<<endl;
    }
    return 0;
}