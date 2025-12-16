#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
ull a[50005],s[50005];
ull ans[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ull n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    ull q;
    cin>> q;
    while(q--){
        memset(ans,0,sizeof(ans));
        ull l,r;
        cin>>l>>r;
        for(int i=1;i<=n-l+1;i++){
            for(int j=i;j<=l+i-1;j++){
                ans[j]=max(ans[j],s[i+l-1]-s[i-1]);
            }
        }
        ull pp=0;
        for(int i=1;i<=n;i++){
            pp^=ans[i];
        }
        cout<<pp<<endl;
    }
    return 0;
}
