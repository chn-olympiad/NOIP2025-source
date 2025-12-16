#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long a[N],b[N],s[N];
long long m;
long long ans;
long long res;
long long p;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    long long k=2000000000;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
        k=min(k,b[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=0;i<=n;i++){
        res=i;
        p=m;
        p-=s[i];
        res+=(p/k*2);
        ans=max(ans,res);
    }
    cout<<ans;
    return 0;
}
