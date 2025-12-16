#include<bits/stdc++.h>
using namespace std;
int a[3005];
int s[3005];
int st[3005][20];
int f[3005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++){
        int tmp=i;
        while(tmp>1){
            f[i]++;
            tmp/=2;
        }
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=a[i]+s[i-1];
        st[i][0]=s[i];
    }
    for(int i=1;(1<<i)<=n;i++){
        for(int j=1;j<=n;j++){
            st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
        }
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        unsigned long long sum=0;
        int ans=-1e9;
        for(int i=1;i<=n;i++){
            ans=-1e9;
            for(int j=0;j<r&&i-j>=1;j++){
                int ls=s[i-j-1];
                int ll=max(i,i+l-j-1);
                int rr=min(i+r-j-1,n);
                int lg=f[rr-ll+1];
                int mx=max(st[ll][lg],st[rr-(1<<lg)+1][lg]);
                ans=max(ans,mx-ls);
            }
            unsigned long long tmp=ans;
            unsigned long long tmp2=i;
            sum=(sum^(tmp*tmp2));
        }
        cout<<sum<<"\n";
    }
    return 0;
}
