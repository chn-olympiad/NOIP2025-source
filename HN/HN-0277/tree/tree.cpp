#include<bits/stdc++.h>
using namespace std;
#define int long long
int const N=1e4+200;
vector<int> a[N];
int num[N],sum[N],d[N];
int srch(int root){
    if(d[root]==0) return 0;
    int dp=0;
    for(int i=0;i<a[root].size();i++){
        int x=srch(a[root][i]);
        if(x==0) dp++;
        num[root]=max(num[root],x);
        sum[root]+=sum[a[root][i]];
    }
    cout<<root<<" "<<sum[root]<<endl;
    if(sum[root]==0){
        num[root]=d[root];
        sum[root]=d[root]+1+1;
    }
    else sum[root]+=num[root]+1+dp;
    cout<<root<<" "<<sum[root]<<endl;
    return num[root];
}
signed main(){
    int t;
    cin>>t;
    while(t--){
        memset(num,0,sizeof(num));
        memset(sum,0,sizeof(sum));
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            a[x].push_back(i);
            d[x]++;
        }
        srch(1);
        cout<<sum[1]<<endl;
    }
    return 0;
}
