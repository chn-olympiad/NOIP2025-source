#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int p=998244353;
int a[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int n,m,c,T,cnt;
    long long ans=1;
    cin>>c>>T;
    while(T--){
        ans=1;
        cnt=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]==a[i-1]&&i!=1)cnt++;
            if(i==1)cnt++;
        }
        if(cnt==n){
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=p;
            }
            cout<<ans<<endl;
            continue;
        }
        sort(a+1,a+n+1);
        if(m==2){
            while(a[cnt]<=a[n]/2){
                cnt++;
            }
            cnt=n-cnt+1;
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=p;
            }
            cout<<ans*3/4<<endl;
            continue;
        }
        for(int i=1;i<=n/2;i++){
            ans*=2;
            ans%=p;
        }
        cout<<ans<<endl;
    }
    return 0;
}
