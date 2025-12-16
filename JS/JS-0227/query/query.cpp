#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
int n,q;
int a[N];
ll sum[N];
int main(){
    // freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];sum[i]=sum[i-1]+a[i];
    }
    int l,r;
    while(q--){
        cin>>l>>r;
        
    }
    return 0;
}