#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,a[100005],sum[100005],t,x,y,ans[100005],aa;
int getsum(int i,int j){
    if(i!=0)return sum[j]-sum[i-1];
    else return sum[j];
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum[i]=a[i];
        if(i!=0)sum[i]+=sum[i-1];
    }
    cin>>t;
    while(t--){
        cin>>x>>y;
        aa=0;
        for(int i=0;i<n;i++)ans[i]=LONG_LONG_MIN;
        for(int i=0;i<n;i++){
            for(int j=i+x-1;j<min(n,i+y);j++){
                for(int k=i;k<=j;k++){
                    ans[k]=max(ans[k],getsum(i,j));
                }
            }
        }
        for(int i=0;i<n;i++)aa^=ans[i]*(i+1);
        cout<<(unsigned long long)aa<<endl;
    }
    return 0;
} 