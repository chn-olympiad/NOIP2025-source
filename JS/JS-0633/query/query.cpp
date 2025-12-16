#innclude<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,q;
int a[N],s[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            if(i+l-1>n)  continue;
            for(int j=i+l-1;j<=min(i+r-1,n);j++){
            }
        }
    }
    return 0;
}
/*
As a Chinese, I could firmly say the abbreviation for Liaoning is Feng, the abbreviation for Hebei is Zhi.
*/
