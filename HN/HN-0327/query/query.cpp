#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,m;
int a[N];
int s[N],q[N];
int ans[N];
struct node{
    int l,r;
}st[N];
void solve(int k){
    for(int i=1,l=1,r=0;i<=n+k-1;i++){
        s[i]=s[i-1]+a[i];
        if(i>k) s[i]-=a[i-k];
        while(l<=r&&i-q[l]>=k) l++;
        while(l<=r&&s[q[r]]<=s[i]) r--;
        if(i>=k){
            q[++r]=i;
            ans[i-k+1]=max(ans[i-k+1],(i-k+1)*s[q[l]]);
        }
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=n+1;i<=2*n;i++) a[i]=-1e5;
    cin>>m;
    for(int i=1,l,r;i<=m;i++){
        cin>>l>>r;
        unsigned long long sum=0;
        for(int j=1;j<=n;j++) ans[j]=-1e18;
        for(int j=l;j<=r;j++){
            solve(j);
        }
        for(int j=1;j<=n;j++){
            unsigned long long x=ans[j];
            sum^=x;
        }
        cout<<sum<<"\n";
    }
}
