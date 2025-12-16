#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define endl '\n'
int n,m,a[100009],b[100009],mn;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;mn=0x3f3f3f3f3f3f3f3f;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
    sort(a+1,a+1+n);
    int res=0;
    for(int i=0,sum=0;i<=n;i++){
        sum+=a[i];
        if(sum>m)continue;
        res=max(res,i+(m-sum)/mn*2);
    }
    cout<<res<<endl;
    return 0;
}