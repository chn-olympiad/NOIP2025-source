#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int MAXN=5e4+5,mod=998244353;
int n;
ll m;
int a[MAXN];
ull ans,cnt;
int tmi[5005];
void mi(){
    tmi[0]=1;
    for(int i=1;i<5001;i++){
        tmi[i]=((ll)tmi[i-1]*2)%mod;
    }
}
void solve(int i,int j){
    int little,litid;
    int big,bigid;
    if(a[i]<a[j]){
        little=a[i];
        litid=i;
        big=a[j];
        bigid=j;
    }
    else{
        little=a[j];
        litid=j;
        big=a[i];
        bigid=i;
    }
    if(big<little*2&&bigid<=m/2&&litid>=m/2)ans--;
}
bool cmp(int i,int j){
    return i>j;
}
int main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    mi();
    while(t--){
        cin>>n>>m;
        ans=tmi[n];
        cnt=0;
        for(int i=1;i<=n;i++)cin>>a[i],cnt+=a[i];
        if(m>cnt&&a[1]<cnt){
            cout<<tmi[n];
            continue;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                solve(i,j);
            }
            ans=(ans+mod)%mod;
        }
        cout<<ans<<endl;
    }
    
    return 0;
}
// RP++