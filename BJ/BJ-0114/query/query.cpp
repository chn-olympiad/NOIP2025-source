#include<bits/stdc++.h>
#define N 50005
using namespace std;
using ull=unsigned long long;
using ll=long long;
int n,q;
int a[N];
int Lj,Rj;
ll s[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        ull ans=0;
        cin>>Lj>>Rj;
        for(int i=1;i<=n;i++){
            ll ki=-0x7fffffff;
            for(int len=Lj;len<=Rj;len++){
                for(int l=max(1,i-len+1);l<=i&&(l+len-1)<=n;l++){
                    int r=l+len-1;
                    //cout<<'['<<l<<","<<r<<']'<<endl;
                    ki=max(ki,s[r]-s[l-1]);
                }
            }
            //cout<<"============"<<endl;
            //cout<<ki<<' ';
            ans^=i*ull(ki);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
