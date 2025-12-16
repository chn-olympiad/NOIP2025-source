#include <bits/stdc++.h>
#define IOS ios::sync_with_stdio(0);cin.tie(nullptr);cout.tie(nullptr);
using namespace std;
using ll=long long;
using ld=long double;
const ll mod=998244353;

int num[5003];
vector<int> ans;

int main()
{
    IOS
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    int n,m;
    while(t--){
        cin>>n>>m;
        for(int i=1; i<=n; i++){
            cin>>num[i];
        }
        sort(num+1,num+1+n);
        int sum=0;
        for(int i=n; i>=n-m+1; i--){
            sum+=num[i];
        }
        ans.push_back(sum);
    }
    for(int kl:ans){
        cout<<kl<<"\n";
    }
    return 0;
}
