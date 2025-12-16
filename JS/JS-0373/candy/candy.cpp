#include <bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
const int N=1e5+5;
int bon[N],s[N];
pair<int,int>f[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        f[i].second=i;
    }
    for(int i=1;i<=n;i++){
        cin>>f[i].first>>s[i];
        bon[i]=f[i].first+s[i];
    }
    sort(bon,bon+n+1);

    sort(f,f+n+1);
    for(int i=1;i<=n&&f[i].first*2<=bon[1];i++){
        if(m<f[i].first){
            cout<<ans;
            return 0;
        }
        m-=f[i].first;
        ans++;
        f[i].first=s[i];
        if(m==0){
            cout<<ans;
            return 0;
        }
    }

    long long tn=m/bon[1];
    m-=tn*bon[1];
    ans+=tn*2;


    sort(f,f+n+1);

    for(int i=1;i<=n;i++){
        if(m<f[i].first){
            break;
        }
        m-=f[i].first;
        ans++;
        if(m==0){
            break;
        }
    }
    cout<<ans;
    return 0;
}
