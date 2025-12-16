#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
const int N=1e5+10;
ll sum[N],pre[N];
ll  ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        sum[i]=x+y;
        pre[i]=x;
    }
    sort(pre+1,pre+n+1);
    int mind=*min_element(sum+1,sum+n+1);
    for(int i=1;i<=n;i++) pre[i]+=pre[i-1];
    int l=m/pre[n],r=m/mind;
    for(ll i=r;i>=l;i--){
        ll pos=upper_bound(pre+1,pre+n+1,m-mind*i)-pre-1;
        ans=max(i*2+pos,ans);
        if(i*2+pos<ans) break;
    }
    cout<<ans;
}
/*
g++ candy.cpp -o candy -O2
time ./candy
diff -Z candy.out candy7.ans
*/