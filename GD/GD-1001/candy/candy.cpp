#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
bool st;
int n,m,mn=3e9,ans=0;
int a[N],b[N];
bool ed;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    int sum=0;
    int p=n;
    for(int i=1;i<=n;i++){
        if(sum+a[i]>m) {p=i-1;break;}
        sum+=a[i];
    }
    ans=p+(m-sum)/mn*2;
    for(int i=p;i>=1;i--){
        sum-=a[i];
        ans=max(ans,i-1+(m-sum)/mn*2);
    }
    cout<<ans<<"\n";
    cerr<<(&ed-&st)*1.0/1024/1024<<"\n";
    return 0;
}
